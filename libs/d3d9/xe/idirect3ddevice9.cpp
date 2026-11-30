#include "../device_backend.hpp"
#include "../../opendx/win32_window.hpp"
#include "render.hpp"

#include <winuser.h>

#if __has_include(<drm/xe_drm.h>)
#include <drm/xe_drm.h>
#else
#include <xe_drm.h>
#endif
#include <xf86drm.h>
#include <drm_fourcc.h>
#include <linux/sync_file.h>

#include <algorithm>
#include <array>
#include <chrono>
#include <cinttypes>
#include <cmath>
#include <cerrno>
#include <cstring>
#include <cstdlib>
#include <fcntl.h>
#include <memory>
#include <new>
#include <poll.h>
#include <sys/ioctl.h>
#include <sys/mman.h>
#include <unistd.h>
#include <vector>

namespace {

constexpr uint64_t batchAddress = 64 * 1024;
constexpr unsigned maxDimension = 16384;
constexpr uint32_t xyFastColorBlt = (2u << 29) | (0x44u << 22) | (2u << 19);
constexpr uint32_t systemMemory = 1u << 31;
constexpr uint32_t batchBufferEnd = 0x0au << 23;
constexpr unsigned tileWidth = 128;
constexpr unsigned tileHeight = 32;
constexpr size_t expandedQueueImageLimit = 16 * 1024 * 1024;

struct BlitterFormat {
    uint32_t commandLength;
    uint32_t mocs;
    uint16_t patIndex;
};

/** Reads a variable-sized Xe device query into suitably aligned storage. */
template <typename Result>
std::unique_ptr<Result, decltype(&std::free)> queryDevice(int fd, uint32_t queryId) {
    drm_xe_device_query query{};
    query.query = queryId;

    std::unique_ptr<Result, decltype(&std::free)> data(nullptr, std::free);
    if (drmIoctl(fd, DRM_IOCTL_XE_DEVICE_QUERY, &query) || query.size < sizeof(Result)) {
        return data;
    }

    data.reset(static_cast<Result*>(std::malloc(query.size)));
    if (data) {
        query.data = reinterpret_cast<uintptr_t>(data.get());
        if (drmIoctl(fd, DRM_IOCTL_XE_DEVICE_QUERY, &query)) {
            data.reset();
        }
    }
    return data;
}

/** Selects the command layout and coherent system-memory cache policy for the graphics IP. */
BlitterFormat blitterFormat(const drm_xe_gt& gt, const drm_xe_query_config& config) {
    const auto pciId = static_cast<uint16_t>(config.info[DRM_XE_QUERY_CONFIG_REV_AND_DEVICE_ID]);
    const auto major = gt.ip_ver_major;
    const auto minor = gt.ip_ver_minor;

    // GMD_ID is absent on older hardware. DG2 and ATS-M use the extended Xe HPG packet.
    const bool dg2 = (pciId >= 0x5690 && pciId <= 0x56bf) ||
                     (pciId >= 0x56c0 && pciId <= 0x56c2);
    if (dg2) {
        return {16, 1u << 22, 0};
    }
    // Older Xe kernels can report zero for the graphics IP even on Meteor Lake.
    if ((major == 12 && minor >= 70 && minor <= 74) ||
        (major == 0 && ((pciId & 0xff00) == 0x7d00 || pciId == 0xb640))) {
        return {16, 9u << 22, 4};
    }
    if (major == 20 || (major == 30 && minor <= 1)) {
        return {16, 3u << 24, 2};
    }

    const bool discrete = config.info[DRM_XE_QUERY_CONFIG_FLAGS] & DRM_XE_QUERY_CONFIG_FLAG_HAS_VRAM;
    const auto pciFamily = pciId >> 8;
    const bool xeLp = pciFamily == 0x9a || pciFamily == 0x4c ||
                      pciFamily == 0x46 || pciFamily == 0xa7;
    if (!discrete && ((major == 0 && xeLp) || (major == 12 && minor < 50))) {
        return {11, 3u << 22, 0};
    }
    return {};
}

struct XeAdapter {
    drm_xe_engine_class_instance copyEngine{};
    drm_xe_engine_class_instance renderEngine{};
    BlitterFormat blitter{};
    uint32_t placement = 0;
    uint32_t pageSize = 0;
    bool renderTriangles = false;
};

/** Identifies the Xe engines and the system-memory region usable by the renderer. */
HRESULT queryAdapter(int fd, XeAdapter& adapter) {
    auto engines = queryDevice<drm_xe_query_engines>(fd, DRM_XE_DEVICE_QUERY_ENGINES);
    auto regions = queryDevice<drm_xe_query_mem_regions>(fd, DRM_XE_DEVICE_QUERY_MEM_REGIONS);
    auto gts = queryDevice<drm_xe_query_gt_list>(fd, DRM_XE_DEVICE_QUERY_GT_LIST);
    auto config = queryDevice<drm_xe_query_config>(fd, DRM_XE_DEVICE_QUERY_CONFIG);
    if (!engines || !regions || !gts || !config ||
        config->num_params <= DRM_XE_QUERY_CONFIG_FLAGS) {
        g_warning("OpenDX xe: could not query the DRM adapter");
        return E_FAIL;
    }

    const auto pciId = static_cast<uint16_t>(config->info[DRM_XE_QUERY_CONFIG_REV_AND_DEVICE_ID]);
    for (unsigned engineIndex = 0; engineIndex < engines->num_engines; ++engineIndex) {
        const auto& engine = engines->engines[engineIndex].instance;
        if (engine.engine_instance != 0 || engine.engine_class != DRM_XE_ENGINE_CLASS_COPY) {
            continue;
        }
        for (unsigned gtIndex = 0; gtIndex < gts->num_gt; ++gtIndex) {
            const auto& gt = gts->gt_list[gtIndex];
            if (gt.gt_id == engine.gt_id && gt.type == DRM_XE_QUERY_GT_TYPE_MAIN) {
                adapter.blitter = blitterFormat(gt, *config);
                break;
            }
        }
        if (adapter.blitter.commandLength) {
            adapter.copyEngine = engine;
            break;
        }
    }
    if (!adapter.blitter.commandLength) {
        g_warning("OpenDX xe: no supported main copy engine");
        return E_NOTIMPL;
    }

    // Raptor Lake Xe-LP uses the Gen12.1 3D packet and shader encodings.
    if ((pciId >> 8) == 0xa7) {
        for (unsigned i = 0; i < engines->num_engines; ++i) {
            const auto& engine = engines->engines[i].instance;
            if (engine.gt_id == adapter.copyEngine.gt_id &&
                engine.engine_class == DRM_XE_ENGINE_CLASS_RENDER && !engine.engine_instance) {
                adapter.renderEngine = engine;
                adapter.renderTriangles = true;
                break;
            }
        }
    }

    for (unsigned i = 0; i < regions->num_mem_regions; ++i) {
        const auto& region = regions->mem_regions[i];
        if (region.mem_class == DRM_XE_MEM_REGION_CLASS_SYSMEM && region.instance < 32) {
            adapter.placement = 1u << region.instance;
            adapter.pageSize = region.min_page_size;
            break;
        }
    }
    if (!adapter.pageSize || batchAddress % adapter.pageSize ||
        xe::batchSize % adapter.pageSize) {
        g_warning("OpenDX xe: unsupported system-memory alignment");
        return E_NOTIMPL;
    }
    return S_OK;
}

/** Runs an Xe ioctl and reports the operation that failed. */
bool callXe(int fd, unsigned long request, void* argument, const char* operation) {
    if (!drmIoctl(fd, request, argument)) {
        return true;
    }
    g_warning("OpenDX xe: %s failed (%s)", operation, g_strerror(errno));
    return false;
}

struct FrameImage {
    unsigned char* pixels = nullptr;
    size_t size = 0;
    int dmaBuf = -1;

    /** Keeps the pixels and descriptor alive until the last GTK consumer releases them. */
    ~FrameImage() {
        if (pixels) {
            munmap(pixels, size);
        }
        if (dmaBuf >= 0) {
            close(dmaBuf);
        }
    }
};

struct Damage {
    unsigned left = 0;
    unsigned top = 0;
    unsigned right = 0;
    unsigned bottom = 0;

    /** Expands the box to include a vertex and the neighboring rasterization pixels. */
    void include(unsigned x, unsigned y, unsigned width, unsigned height) {
        if (!right) {
            left = x;
            top = y;
        }
        left = std::min(left, x);
        top = std::min(top, y);
        right = std::max(right, std::min(x + 2, width));
        bottom = std::max(bottom, std::min(y + 2, height));
    }
};

struct FrameSlot {
    uint64_t address = 0;
    uint32_t commandsHandle = 0;
    uint32_t imageHandle = 0;
    uint32_t sync = 0;
    int fence = -1;
    unsigned char* commands = nullptr;
    std::shared_ptr<FrameImage> image;
    uint32_t* firstPacket = nullptr;
    uint64_t submission = 0;
    uint64_t frame = 0;
    Damage dirty{};
    D3DCOLOR clearColor = 0;
    bool hasClearColor = false;
};

struct FrameStats {
    uint64_t submitted = 0;
    uint64_t completed = 0;
    uint64_t waits = 0;
    uint64_t waitNanoseconds = 0;
    uint64_t published = 0;
    uint64_t dmabuf = 0;
    uint64_t mapped = 0;
    uint64_t copied = 0;
    uint64_t tiled = 0;
};

/** Returns the byte pitch required by the texture modifier. */
unsigned renderPitch(unsigned width, bool tiled) {
    const unsigned alignment = tiled ? tileWidth : 64;
    return (width * sizeof(uint32_t) + alignment - 1) & ~(alignment - 1);
}

/** Enables Y tiling for this render queue when GDK can import its DRM format. */
bool supportsTiledTarget(GtkWidget* window) {
#if GTK_CHECK_VERSION(4, 14, 0)
    auto* formats = gdk_display_get_dmabuf_formats(gtk_widget_get_display(window));
    return formats && gdk_dmabuf_formats_contains(formats, DRM_FORMAT_XRGB8888,
                                                  I915_FORMAT_MOD_Y_TILED);
#else
    return false;
#endif
}

/** Releases the presenter's reference to the GEM mapping from any GDK thread. */
void releaseImage(gpointer data) {
    delete static_cast<std::shared_ptr<FrameImage>*>(data);
}

class XeSwapchain {
    /** Computes the pitches and non-overlapping VM ranges for the frame slots. */
    public:XeSwapchain(int fd, const XeAdapter& adapter, unsigned width, unsigned height,
                       FrameStats& stats, bool tiled)
        : width(width), height(height), pitch(renderPitch(width, tiled)),
          fd(fd), adapter(adapter), stats(stats), tiled(tiled) {
        const auto rows = tiled ? (height + tileHeight - 1) / tileHeight * tileHeight : height;
        const size_t pixels = size_t(pitch) * rows;
        imageSize = (pixels + adapter.pageSize - 1) / adapter.pageSize * adapter.pageSize;
    }

    /** Releases the queue and VM before dropping the slots' GEM handles. */
    public:~XeSwapchain() {
#if GTK_CHECK_VERSION(4, 14, 0)
        g_clear_object(&dmaBufBuilder);
#endif
        if (queueId) {
            drm_xe_exec_queue_destroy queue{};
            queue.exec_queue_id = queueId;
            drmIoctl(fd, DRM_IOCTL_XE_EXEC_QUEUE_DESTROY, &queue);
        }
        if (vmId) {
            drm_xe_vm_destroy vm{};
            vm.vm_id = vmId;
            drmIoctl(fd, DRM_IOCTL_XE_VM_DESTROY, &vm);
        }
        for (auto& slot : slots) {
            if (slot.commands) {
                munmap(slot.commands, xe::batchSize);
            }
            if (slot.commandsHandle) {
                drmCloseBufferHandle(fd, slot.commandsHandle);
            }
            if (slot.imageHandle) {
                drmCloseBufferHandle(fd, slot.imageHandle);
            }
            if (slot.fence >= 0) {
                close(slot.fence);
            }
            if (slot.sync) {
                drmSyncobjDestroy(fd, slot.sync);
            }
        }
    }

    /** Allocates and binds all frame storage before this swap chain can replace the old one. */
    public:bool initialize() {
        // Keep render work queued while GTK retains published images. Bound the extra
        // storage on large surfaces and retain the blitter's original queue depth.
        unsigned count = 3;
        if (adapter.renderTriangles && imageSize <= expandedQueueImageLimit) {
            count = tiled ? xe::maxFrameSlots : 4;
        }
        slots.resize(count);
        drm_xe_vm_create vm{};
        if (!callXe(fd, DRM_IOCTL_XE_VM_CREATE, &vm, "VM_CREATE")) {
            return false;
        }
        vmId = vm.vm_id;

        const auto& engine = adapter.renderTriangles ? adapter.renderEngine : adapter.copyEngine;
        drm_xe_exec_queue_create queue{};
        queue.width = 1;
        queue.num_placements = 1;
        queue.vm_id = vmId;
        queue.instances = reinterpret_cast<uintptr_t>(&engine);
        if (!callXe(fd, DRM_IOCTL_XE_EXEC_QUEUE_CREATE, &queue, "EXEC_QUEUE_CREATE")) {
            return false;
        }
        queueId = queue.exec_queue_id;

        uint64_t address = batchAddress;
        for (auto& slot : slots) {
            slot.address = address;
            if (!initializeSlot(slot)) {
                return false;
            }
            address += xe::batchSize + imageSize;
        }
        if (adapter.renderTriangles) {
            auto& first = slots.front();
            xe::preparePipeline(first.commands, first.address, width, height);
            for (unsigned i = 0; i < slots.size(); ++i) {
                auto& slot = slots[i];
                slot.firstPacket = xe::prepareFrame(slot.commands, first.commands, i, slot.address,
                    slot.address + xe::batchSize, width, height, pitch, tiled);
            }
            if (!execute(first, first.address) || !wait(first, false)) {
                return false;
            }
        }
        return true;
    }

    /** Records an opaque full-target clear on the same queue as any subsequent triangles. */
    public:bool clear(D3DCOLOR color) {
        if (!adapter.renderTriangles) {
            const auto& format = adapter.blitter;
            if (!reserve(0, format.commandLength)) {
                return false;
            }
            const uint64_t framebuffer = current->address + xe::batchSize;
            std::fill(next, next + format.commandLength, 0u);
            next[0] = xyFastColorBlt | (format.commandLength - 2);
            next[1] = format.mocs | (pitch - 1);
            next[3] = (height << 16) | width;
            next[4] = uint32_t(framebuffer);
            next[5] = uint32_t(framebuffer >> 32);
            next[6] = format.commandLength == 16 ? systemMemory : 0;
            next[7] = 0xff000000u | (color & 0x00ffffffu);
            next += format.commandLength;
            return true;
        }

        if (!reserve(6, xe::drawDwords)) {
            return false;
        }
        color = 0xff000000u | (color & 0x00ffffffu);
        Damage area{0, 0, width, height};
        if (current->hasClearColor && current->clearColor == color) {
            // Pixels outside the accumulated draw bounds still have this clear color.
            // Draw at least one pixel so a repeated clear remains a submitted operation.
            area = current->dirty.right ? current->dirty : Damage{0, 0, 1, 1};
        }
        const float left = float(area.left);
        const float top = float(area.top);
        const float right = float(area.right);
        const float bottom = float(area.bottom);
        const float red = float((color >> 16) & 0xff) / 255.0f;
        const float green = float((color >> 8) & 0xff) / 255.0f;
        const float blue = float(color & 0xff) / 255.0f;
        const xe::RenderVertex tl{left, top, 0, 1, red, green, blue, 1};
        const xe::RenderVertex tr{right, top, 0, 1, red, green, blue, 1};
        const xe::RenderVertex bl{left, bottom, 0, 1, red, green, blue, 1};
        const xe::RenderVertex br{right, bottom, 0, 1, red, green, blue, 1};
        const xe::RenderVertex rectangle[]{tl, tr, bl, tr, br, bl};
        std::memcpy(vertices() + usedVertices, rectangle, sizeof(rectangle));
        draw(6);
        current->clearColor = color;
        current->hasClearColor = true;
        current->dirty = {};
        return true;
    }

    /** Copies UP vertices before returning and spills only at whole-triangle boundaries. */
    public:HRESULT drawTriangles(const void* data, UINT count, UINT stride) {
        if (!adapter.renderTriangles) {
            return E_NOTIMPL;
        }

        const auto* source = static_cast<const unsigned char*>(data);
        while (count) {
            if (!reserve(3, xe::drawDwords)) {
                return D3DERR_DEVICELOST;
            }
            const unsigned chunk = std::min(count, xe::vertexCapacity - usedVertices);
            auto* destination = vertices() + usedVertices;
            for (unsigned i = 0; i < chunk; ++i) {
                const auto* vertex = source + size_t(i) * stride;
                float position[4];
                D3DCOLOR color;
                std::memcpy(position, vertex, sizeof(position));
                std::memcpy(&color, vertex + sizeof(position), sizeof(color));
                // D3D9 pixel centers are integers. The hardware uses half-pixels.
                destination[i] = {
                    position[0] + 0.5f, position[1] + 0.5f, position[2], 1.0f / position[3],
                    float((color >> 16) & 0xff) / 255.0f,
                    float((color >> 8) & 0xff) / 255.0f,
                    float(color & 0xff) / 255.0f, 1.0f
                };
                if (current->hasClearColor) {
                    accountForDraw(destination[i]);
                }
            }
            draw(chunk);
            count -= chunk;
            if (count) {
                source += size_t(chunk) * stride;
            }
        }
        return D3D_OK;
    }

    /** Submits the recorded frame, leaving GPU completion and GTK publication asynchronous. */
    public:HRESULT present() {
        if (!current) {
            return S_FALSE;
        }
        if (!submit(*current, true)) {
            return D3DERR_DEVICELOST;
        }
        current = nullptr;
        return D3D_OK;
    }

    /** Checks pending GPU fences without blocking and records successful frame completions once. */
    public:bool collect() {
        std::array<pollfd, xe::maxFrameSlots> pending{};
        bool inFlight = false;
        for (unsigned i = 0; i < slots.size(); ++i) {
            pending[i] = {slots[i].fence, POLLIN, 0};
            inFlight |= slots[i].fence >= 0;
        }
        if (!inFlight) {
            return true;
        }

        const int ready = poll(pending.data(), slots.size(), 0);
        if (ready <= 0) {
            return ready == 0 || errno == EINTR;
        }
        for (unsigned i = 0; i < slots.size(); ++i) {
            if (pending[i].revents && !collect(slots[i])) {
                return false;
            }
        }
        return true;
    }

    /** Drains submitted frames before Reset or shutdown, preserving accurate completion totals. */
    public:bool drain() {
        for (auto& slot : slots) {
            if (!wait(slot, false)) {
                return false;
            }
        }
        return true;
    }

    /** Requests one frame for this GTK tick, even if the GPU has not completed it yet. */
    public:bool requestPublish(GtkPicture* picture, bool& dmaBufEnabled) {
        requestedPicture = picture;
        enableDmabuf = &dmaBufEnabled;
        if (!collect()) {
            return false;
        }
        publish();
        return true;
    }

    public:const unsigned width;
    public:const unsigned height;
    public:const unsigned pitch;

    /** Allocates a mapped BO. Exportable images must be created without a VM attachment. */
    private:unsigned char* allocate(uint32_t& handle, size_t size, bool exportable) const {
        drm_xe_gem_create create{};
        create.size = size;
        create.placement = adapter.placement;
        create.vm_id = exportable ? 0 : vmId;
        create.cpu_caching = DRM_XE_GEM_CPU_CACHING_WB;
        if (!callXe(fd, DRM_IOCTL_XE_GEM_CREATE, &create, "GEM_CREATE")) {
            return nullptr;
        }
        handle = create.handle;

        drm_xe_gem_mmap_offset offset{};
        offset.handle = handle;
        if (!callXe(fd, DRM_IOCTL_XE_GEM_MMAP_OFFSET, &offset, "GEM_MMAP_OFFSET")) {
            return nullptr;
        }
        void* mapping = mmap(nullptr, size, PROT_READ | PROT_WRITE, MAP_SHARED, fd, offset.offset);
        if (mapping == MAP_FAILED) {
            g_warning("OpenDX xe: could not map GEM buffer (%s)", g_strerror(errno));
            return nullptr;
        }
        return static_cast<unsigned char*>(mapping);
    }

    /** Binds the two slot objects in one VM operation and prepares immutable 3D state. */
    private:bool initializeSlot(FrameSlot& slot) {
        slot.image = std::make_shared<FrameImage>();
        slot.image->size = imageSize;
        slot.commands = allocate(slot.commandsHandle, xe::batchSize, false);
        slot.image->pixels = allocate(slot.imageHandle, imageSize, true);
        if (!slot.commands || !slot.image->pixels || drmSyncobjCreate(fd, 0, &slot.sync)) {
            return false;
        }
        if (drmPrimeHandleToFD(fd, slot.imageHandle, DRM_CLOEXEC, &slot.image->dmaBuf)) {
            slot.image->dmaBuf = -1;
        }

        const uint64_t framebuffer = slot.address + xe::batchSize;
        drm_xe_vm_bind_op operations[2]{};
        operations[0].obj = slot.commandsHandle;
        operations[0].range = xe::batchSize;
        operations[0].addr = slot.address;
        operations[0].pat_index = adapter.blitter.patIndex;
        operations[0].op = DRM_XE_VM_BIND_OP_MAP;
        operations[1].obj = slot.imageHandle;
        operations[1].range = imageSize;
        operations[1].addr = framebuffer;
        operations[1].pat_index = adapter.blitter.patIndex;
        operations[1].op = DRM_XE_VM_BIND_OP_MAP;

        auto signal = completionSignal(slot);
        drm_xe_vm_bind bind{};
        bind.vm_id = vmId;
        bind.num_binds = std::size(operations);
        bind.vector_of_binds = reinterpret_cast<uintptr_t>(operations);
        bind.num_syncs = 1;
        bind.syncs = reinterpret_cast<uintptr_t>(&signal);
        if (!callXe(fd, DRM_IOCTL_XE_VM_BIND, &bind, "VM_BIND") ||
            !exportFence(slot) || !wait(slot, false)) {
            return false;
        }

        slot.firstPacket = reinterpret_cast<uint32_t*>(slot.commands);
        return true;
    }

    /** Returns the binary syncobj signal attached to this slot's next request. */
    private:static drm_xe_sync completionSignal(const FrameSlot& slot) {
        drm_xe_sync signal{};
        signal.type = DRM_XE_SYNC_TYPE_SYNCOBJ;
        signal.flags = DRM_XE_SYNC_FLAG_SIGNAL;
        signal.handle = slot.sync;
        return signal;
    }

    /** Exports the newly submitted fence for readiness and error detection. */
    private:bool exportFence(FrameSlot& slot) const {
        const int result = drmSyncobjExportSyncFile(fd, slot.sync, &slot.fence);
        if (result) {
            g_warning("OpenDX xe: could not export completion fence (%s)", g_strerror(-result));
        }
        return result == 0;
    }

    /** Retires a signalled fence, with negative fence status treated as device loss. */
    private:bool collect(FrameSlot& slot) {
        sync_file_info info{};
        if (ioctl(slot.fence, SYNC_IOC_FILE_INFO, &info) < 0 || info.status < 0) {
            g_warning("OpenDX xe: GPU fence failed (status %d)", info.status);
            return false;
        }
        if (info.status > 0) {
            close(slot.fence);
            slot.fence = -1;
            stats.completed += slot.frame != 0;
        }
        return true;
    }

    /** Waits only when required for reuse or teardown, then checks the fence result. */
    private:bool wait(FrameSlot& slot, bool backpressure) {
        if (slot.fence < 0) {
            return true;
        }
        const auto started = std::chrono::steady_clock::now();
        pollfd event{slot.fence, POLLIN, 0};
        int result;
        do {
            result = poll(&event, 1, 5000);
        } while (result < 0 && errno == EINTR &&
                 std::chrono::steady_clock::now() - started < std::chrono::seconds(5));
        if (backpressure) {
            ++stats.waits;
            stats.waitNanoseconds += std::chrono::duration_cast<std::chrono::nanoseconds>(
                std::chrono::steady_clock::now() - started).count();
        }
        if (result <= 0) {
            g_warning("OpenDX xe: GPU fence wait %s", result ? g_strerror(errno) : "timed out");
            return false;
        }
        return collect(slot) && slot.fence < 0;
    }

    /** Fulfills a presentation request with the newest completed image. */
    private:void publish() {
        if (!requestedPicture) {
            return;
        }

        FrameSlot* latest = nullptr;
        unsigned leased = 0;
        for (auto& slot : slots) {
            leased += slot.image.use_count() > 1;
            if (&slot != current && slot.fence < 0 && slot.frame > published &&
                (!latest || slot.frame > latest->frame)) {
                latest = &slot;
            }
        }
        if (!latest) {
            return;
        }

        const bool canLease = leased < slots.size() - 1;
        GdkTexture* texture = makeTexture(*latest, requestedPicture, canLease, *enableDmabuf);
        gtk_picture_set_paintable(requestedPicture, GDK_PAINTABLE(texture));
        g_object_unref(texture);
        finishPublication(*latest);
    }

    /** Marks a completed frame as published and consumes the pending tick. */
    private:void finishPublication(const FrameSlot& slot) {
        published = slot.frame;
        requestedPicture = nullptr;
        ++stats.published;
    }

    /** Finds an unleased slot, waiting for the oldest fence only when writable storage is busy. */
    private:bool acquire() {
        for (;;) {
            FrameSlot* oldest = nullptr;
            for (auto& slot : slots) {
                if (slot.image.use_count() == 1 &&
                    (!oldest || slot.submission < oldest->submission)) {
                    oldest = &slot;
                }
            }
            if (!oldest || !wait(*oldest, true)) {
                return false;
            }
            if (requestedPicture && !collect()) {
                return false;
            }
            publish();
            if (oldest->image.use_count() == 1) {
                current = oldest;
                current->frame = 0;
                next = current->firstPacket;
                usedVertices = 0;
                return true;
            }
        }
    }

    /** Ensures command and vertex space, submitting an oversized frame in ordered chunks. */
    private:bool reserve(unsigned vertices, unsigned dwords) {
        if (!current) {
            return acquire();
        }
        const auto* limit = reinterpret_cast<const uint32_t*>(current->commands + xe::stateOffset);
        if (vertices <= xe::vertexCapacity - usedVertices && limit - next >= dwords + xe::endDwords) {
            return true;
        }
        if (!submit(*current, false) || !wait(*current, true)) {
            return false;
        }
        next = current->firstPacket;
        usedVertices = 0;
        return true;
    }

    /** Tracks screen-space writes, using the entire surface for unbounded or invalid vertices. */
    private:void accountForDraw(const xe::RenderVertex& vertex) {
        if (vertex.x >= 0 && vertex.x < width && vertex.y >= 0 && vertex.y < height &&
            std::isfinite(vertex.z) && std::isfinite(vertex.w) && vertex.w > 0) {
            current->dirty.include(static_cast<unsigned>(vertex.x), static_cast<unsigned>(vertex.y),
                                  width, height);
        } else {
            current->dirty = {0, 0, width, height};
        }
    }

    /** Returns the triangle storage in the slot currently being recorded. */
    private:xe::RenderVertex* vertices() const {
        return reinterpret_cast<xe::RenderVertex*>(current->commands + xe::vertexOffset);
    }

    /** Issues a draw referencing the newly staged triangle-list vertices. */
    private:void draw(unsigned count) {
        xe::emitDraw(next, usedVertices, count);
        usedVertices += count;
    }

    /** Submits one batch to this queue and retains its completion fence. */
    private:bool execute(FrameSlot& slot, uint64_t address) {
        auto signal = completionSignal(slot);
        drm_xe_exec exec{};
        exec.exec_queue_id = queueId;
        exec.num_syncs = 1;
        exec.syncs = reinterpret_cast<uintptr_t>(&signal);
        exec.address = address;
        exec.num_batch_buffer = 1;
        if (!callXe(fd, DRM_IOCTL_XE_EXEC, &exec, "EXEC") || !exportFence(slot)) {
            return false;
        }
        return true;
    }

    /** Queues the recorded commands and counts a successfully submitted final chunk. */
    private:bool submit(FrameSlot& slot, bool final) {
        if (adapter.renderTriangles) {
            xe::endBatch(next);
        } else {
            *next++ = batchBufferEnd;
        }
        if (!execute(slot, slot.address + (adapter.renderTriangles ? xe::frameBatchOffset : 0))) {
            return false;
        }
        slot.submission = ++submissions;
        if (final) {
            slot.frame = ++stats.submitted;
        }
        return true;
    }

    /** Imports DMA-BUF when available or binds a GTK texture to the mapped image's lifetime. */
    private:GdkTexture* makeTexture(FrameSlot& slot, GtkPicture* picture, bool lease,
                                    bool& dmaBufEnabled) {
#if GTK_CHECK_VERSION(4, 14, 0)
        const uint64_t modifier = tiled ? I915_FORMAT_MOD_Y_TILED : DRM_FORMAT_MOD_LINEAR;
        if (lease && dmaBufEnabled && slot.image->dmaBuf >= 0) {
            if (!dmaBufBuilder) {
                auto* display = gtk_widget_get_display(GTK_WIDGET(picture));
                auto* formats = gdk_display_get_dmabuf_formats(display);
                if (formats && gdk_dmabuf_formats_contains(formats, DRM_FORMAT_XRGB8888, modifier)) {
                    dmaBufBuilder = gdk_dmabuf_texture_builder_new();
                    gdk_dmabuf_texture_builder_set_display(dmaBufBuilder, display);
                    gdk_dmabuf_texture_builder_set_width(dmaBufBuilder, width);
                    gdk_dmabuf_texture_builder_set_height(dmaBufBuilder, height);
                    gdk_dmabuf_texture_builder_set_fourcc(dmaBufBuilder, DRM_FORMAT_XRGB8888);
                    gdk_dmabuf_texture_builder_set_modifier(dmaBufBuilder, modifier);
                    gdk_dmabuf_texture_builder_set_n_planes(dmaBufBuilder, 1);
                    gdk_dmabuf_texture_builder_set_stride(dmaBufBuilder, 0, pitch);
                }
            }
            if (dmaBufBuilder) {
                gdk_dmabuf_texture_builder_set_fd(dmaBufBuilder, 0, slot.image->dmaBuf);
                auto* retained = new (std::nothrow) std::shared_ptr<FrameImage>(slot.image);
                if (retained) {
                    GError* error = nullptr;
                    auto* texture = gdk_dmabuf_texture_builder_build(dmaBufBuilder, releaseImage, retained, &error);
                    if (texture) {
                        ++stats.dmabuf;
                        stats.tiled += tiled;
                        return texture;
                    }
                    delete retained;
                    g_clear_error(&error);
                }
            }
            dmaBufEnabled = false;
        }
#endif
        GBytes* bytes;
        const size_t size = size_t(pitch) * height;
        auto* retained = lease ? new (std::nothrow) std::shared_ptr<FrameImage>(slot.image) : nullptr;
        if (tiled) {
            delete retained;
            auto* pixels = static_cast<unsigned char*>(g_malloc(size));
            // Intel Y tiles store 16-byte columns consecutively across 32 rows.
            for (unsigned y = 0; y < height; ++y) {
                for (unsigned x = 0; x < pitch; x += 16) {
                    const size_t offset = size_t(y / tileHeight) * pitch * tileHeight +
                        (x / tileWidth) * 4096 + (x % tileWidth) * tileHeight + (y % tileHeight) * 16;
                    std::memcpy(pixels + size_t(y) * pitch + x, slot.image->pixels + offset, 16);
                }
            }
            bytes = g_bytes_new_take(pixels, size);
            ++stats.copied;
        } else if (retained) {
            bytes = g_bytes_new_with_free_func(slot.image->pixels, size, releaseImage, retained);
            ++stats.mapped;
        } else {
            bytes = g_bytes_new(slot.image->pixels, size);
            ++stats.copied;
        }
#if GTK_CHECK_VERSION(4, 14, 0)
        constexpr auto format = GDK_MEMORY_B8G8R8X8;
#else
        constexpr auto format = GDK_MEMORY_DEFAULT;
#endif
        auto* texture = gdk_memory_texture_new(width, height, format, bytes, pitch);
        g_bytes_unref(bytes);
        return texture;
    }

    private:int fd;
    private:const XeAdapter& adapter;
    private:FrameStats& stats;
    private:bool tiled;
#if GTK_CHECK_VERSION(4, 14, 0)
    private:GdkDmabufTextureBuilder* dmaBufBuilder = nullptr;
#endif
    private:size_t imageSize = 0;
    private:uint32_t vmId = 0;
    private:uint32_t queueId = 0;
    private:std::vector<FrameSlot> slots;
    private:FrameSlot* current = nullptr;
    private:uint32_t* next = nullptr;
    private:unsigned usedVertices = 0;
    private:uint64_t submissions = 0;
    private:uint64_t published = 0;
    private:GtkPicture* requestedPicture = nullptr;
    private:bool* enableDmabuf = nullptr;
};

/** Resolves the drawable dimensions and checks the implemented swap-chain settings. */
HRESULT getBackbufferSize(HWND window, const D3DPRESENT_PARAMETERS& parameters,
                          unsigned& width, unsigned& height) {
    RECT client{};
    if (!GetClientRect(window, &client) || !parameters.Windowed ||
        (parameters.hDeviceWindow && parameters.hDeviceWindow != window) ||
        parameters.SwapEffect != D3DSWAPEFFECT_DISCARD ||
        parameters.EnableAutoDepthStencil || parameters.BackBufferCount > 1 ||
        parameters.MultiSampleType != D3DMULTISAMPLE_NONE ||
        (parameters.BackBufferFormat != D3DFMT_UNKNOWN &&
         parameters.BackBufferFormat != D3DFMT_X8R8G8B8)) {
        return D3DERR_INVALIDCALL;
    }

    width = parameters.BackBufferWidth ? parameters.BackBufferWidth : client.right;
    height = parameters.BackBufferHeight ? parameters.BackBufferHeight : client.bottom;
    return width && height && width <= maxDimension && height <= maxDimension
        ? D3D_OK : D3DERR_INVALIDCALL;
}

class XeDevice final : public D3D9DeviceBackend {
    /** Opens a private Xe render file and attaches a presenter to the client. */
    public:HRESULT initialize(int adapterFd, HWND window, D3DPRESENT_PARAMETERS& parameters) {
        std::unique_ptr<char, decltype(&std::free)> node(
            drmGetRenderDeviceNameFromFd(adapterFd), std::free);
        if (!node || (fd = open(node.get(), O_RDWR | O_CLOEXEC)) < 0) {
            g_warning("OpenDX xe: could not open the adapter's DRM render node");
            return E_FAIL;
        }

        HRESULT result = queryAdapter(fd, adapter);
        if (FAILED(result)) {
            return result;
        }
        result = reset(window, parameters);
        if (FAILED(result)) {
            return result;
        }

        this->window = GTK_WIDGET(g_object_ref(window));
        picture = GTK_PICTURE(g_object_ref_sink(gtk_picture_new()));
        gtk_picture_set_can_shrink(picture, TRUE);
        opendx_set_window_presenter(window, GTK_WIDGET(picture));
        tick = gtk_widget_add_tick_callback(GTK_WIDGET(picture), onTick, this, nullptr);
        parameters.hDeviceWindow = window;
        parameters.BackBufferWidth = swapchain->width;
        parameters.BackBufferHeight = swapchain->height;
        parameters.BackBufferCount = 1;
        parameters.BackBufferFormat = D3DFMT_X8R8G8B8;
        return D3D_OK;
    }

    /** Releases the presenter and drains submitted GPU work before closing the DRM file. */
    public:~XeDevice() override {
        if (picture) {
            gtk_widget_remove_tick_callback(GTK_WIDGET(picture), tick);
            gtk_picture_set_paintable(picture, nullptr);
            if (gtk_widget_get_parent(GTK_WIDGET(picture))) {
                opendx_set_window_presenter(window, nullptr);
            }
            g_object_unref(picture);
            g_object_unref(window);
        }
        if (swapchain && healthy) {
            swapchain->drain();
        }
        swapchain.reset();
        if (fd >= 0) {
            close(fd);
        }
        if (std::getenv("OPENDX_XE_STATS")) {
            g_printerr("OpenDX xe: submitted=%" PRIu64 " completed=%" PRIu64
                       " waits=%" PRIu64 " wait_ns=%" PRIu64 " published=%" PRIu64
                       " dmabuf=%" PRIu64 " mapped=%" PRIu64 " copied=%" PRIu64
                       " tiled=%" PRIu64 "\n",
                       stats.submitted, stats.completed, stats.waits, stats.waitNanoseconds,
                       stats.published, stats.dmabuf, stats.mapped, stats.copied, stats.tiled);
        }
    }

    /** Reports GPU fence failures as recoverable device loss. */
    public:HRESULT cooperativeLevel() const override {
        healthy = healthy && swapchain->collect();
        return healthy ? D3D_OK : D3DERR_DEVICENOTRESET;
    }

    /** Builds a complete replacement before releasing the previous swap chain. */
    public:HRESULT reset(HWND window, const D3DPRESENT_PARAMETERS& parameters) override {
        unsigned width = 0;
        unsigned height = 0;
        const HRESULT result = getBackbufferSize(window, parameters, width, height);
        if (FAILED(result)) {
            return result;
        }
        try {
            auto replacement = std::make_unique<XeSwapchain>(fd, adapter, width, height, stats,
                adapter.renderTriangles && dmaBufEnabled && supportsTiledTarget(GTK_WIDGET(window)));
            if (!replacement->initialize()) {
                healthy = false;
                return E_FAIL;
            }
            if (swapchain && healthy) {
                swapchain->drain();
            }
            if (picture) {
                gtk_picture_set_paintable(picture, nullptr);
            }
            swapchain = std::move(replacement);
        } catch (const std::bad_alloc&) {
            healthy = false;
            return E_OUTOFMEMORY;
        }
        healthy = true;
        return D3D_OK;
    }

    /** Records a full color clear for the current frame. */
    public:HRESULT clear(D3DCOLOR color) override {
        healthy = healthy && swapchain->clear(color);
        return healthy ? D3D_OK : D3DERR_DEVICELOST;
    }

    /** Records a triangle list while the caller's UP storage is valid. */
    public:HRESULT drawTriangles(const void* vertices, UINT count, UINT stride) override {
        if (!healthy) {
            return D3DERR_DEVICELOST;
        }
        const HRESULT result = swapchain->drawTriangles(vertices, count, stride);
        healthy = result != D3DERR_DEVICELOST;
        return result;
    }

    /** Submits the frame to the GPU before accepting another frame's commands. */
    public:HRESULT present(HWND destination) override {
        if (destination != window) {
            return E_NOTIMPL;
        }
        if (!healthy || !gtk_widget_get_parent(GTK_WIDGET(picture))) {
            return D3DERR_DEVICELOST;
        }
        const HRESULT result = swapchain->present();
        healthy = SUCCEEDED(result);
        return result;
    }

    /** Publishes completed work at the GTK frame clock's cadence. */
    private:static gboolean onTick(GtkWidget*, GdkFrameClock*, gpointer data) {
        auto& self = *static_cast<XeDevice*>(data);
        self.healthy = self.healthy && self.swapchain->requestPublish(self.picture, self.dmaBufEnabled);
        return G_SOURCE_CONTINUE;
    }


    private:int fd = -1;
    private:XeAdapter adapter{};
    private:FrameStats stats{};
    private:std::unique_ptr<XeSwapchain> swapchain;
    private:HWND window = nullptr;
    private:GtkPicture* picture = nullptr;
    private:guint tick = 0;
    private:mutable bool healthy = false;
    private:bool dmaBufEnabled = std::getenv("OPENDX_XE_NO_DMABUF") == nullptr;
};

} // namespace

class IDirect3D9_xe {
    /** Creates a windowed Xe HAL device and transfers ownership to the caller on success. */
    public:static HRESULT createDevice(int adapterFd, D3DDEVTYPE type, HWND focusWindow,
                                       D3DPRESENT_PARAMETERS* parameters, IDirect3DDevice9** output) {
        HWND window = parameters->hDeviceWindow ? parameters->hDeviceWindow : focusWindow;
        if (type != D3DDEVTYPE_HAL || !window) {
            return D3DERR_INVALIDCALL;
        }

        std::unique_ptr<IDirect3DDevice9> device(new (std::nothrow) IDirect3DDevice9());
        std::unique_ptr<XeDevice> xe(new (std::nothrow) XeDevice());
        if (!device || !xe) {
            return E_OUTOFMEMORY;
        }
        HRESULT result = xe->initialize(adapterFd, window, *parameters);
        if (FAILED(result)) {
            return result;
        }

        device->hFocusWindow = window;
        device->backend = xe.release();
        *output = device.release();
        return D3D_OK;
    }
};

/** Exposes the Xe device factory to libd3d9's driver loader. */
extern "C" HRESULT odx_create_xe_device(int adapterFd, D3DDEVTYPE type, HWND focusWindow,
                                       D3DPRESENT_PARAMETERS* parameters,
                                       IDirect3DDevice9** output) {
    return IDirect3D9_xe::createDevice(adapterFd, type, focusWindow, parameters, output);
}
