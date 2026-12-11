#include "raster_device.hpp"

#include "../../opendx/win32_window.hpp"
#include "present.hpp"
#include "queue_probe.hpp"

#include <algorithm>
#include <array>
#include <chrono>
#include <cinttypes>
#include <cmath>
#include <cstdlib>
#include <cstring>
#include <fcntl.h>
#include <winuser.h>
#include <xf86drm.h>

namespace d3d9_native {
namespace {

constexpr unsigned maxDimension = 4096;
static_assert(sizeof(RasterVertex) == 28 && sizeof(RasterTriangle) == 104 && sizeof(RasterOp) == 36);

/** Checks the dimensions and formats serviced by the windowed native swap chain. */
HRESULT backbufferSize(HWND window, const D3DPRESENT_PARAMETERS& pp, UINT& width, UINT& height) {
    RECT client{};
    // This backend supports one discard backbuffer with optional discarded D24X8 storage.
    if (!GetClientRect(window, &client) || !pp.Windowed || pp.SwapEffect != D3DSWAPEFFECT_DISCARD ||
        (pp.hDeviceWindow && pp.hDeviceWindow != window) || pp.BackBufferCount > 1 ||
        pp.MultiSampleType != D3DMULTISAMPLE_NONE ||
        (pp.BackBufferFormat != D3DFMT_UNKNOWN && pp.BackBufferFormat != D3DFMT_X8R8G8B8) ||
        (pp.EnableAutoDepthStencil && (pp.AutoDepthStencilFormat != D3DFMT_D24X8 ||
            !(pp.Flags & D3DPRESENTFLAG_DISCARD_DEPTHSTENCIL)))) {
        return D3DERR_INVALIDCALL;
    }
    width = pp.BackBufferWidth ? pp.BackBufferWidth : client.right;
    height = pp.BackBufferHeight ? pp.BackBufferHeight : client.bottom;
    return width && height && width <= maxDimension && height <= maxDimension ? D3D_OK : D3DERR_INVALIDCALL;
}

/** Copies an unaligned UP vertex while it still belongs to the application. */
RasterVertex readVertex(const unsigned char* bytes, bool textured) {
    RasterVertex vertex{};
    std::memcpy(&vertex, bytes, textured ? sizeof(vertex) : offsetof(RasterVertex, u));
    return vertex;
}

/** Converts and bounds a surviving D3D triangle for the compute rasterizer. */
bool prepareTriangle(RasterTriangle& tri, const unsigned char* bytes, UINT stride, D3DCULL cull,
                     bool textured) {
    tri.a = readVertex(bytes, textured);
    tri.b = readVertex(bytes + stride, textured);
    tri.c = readVertex(bytes + 2 * size_t(stride), textured);
    const float area = (tri.b.x - tri.a.x) * (tri.c.y - tri.a.y) -
                       (tri.b.y - tri.a.y) * (tri.c.x - tri.a.x);
    // Positive area is clockwise when the window's Y axis points down.
    if (!std::isfinite(area) || area == 0 || (area > 0 && cull == D3DCULL_CW) ||
        (area < 0 && cull == D3DCULL_CCW)) return false;
    // Orient every retained triangle the same way for the top-left edge rule.
    if (area < 0) std::swap(tri.b, tri.c);
    tri.minX = std::min({tri.a.x, tri.b.x, tri.c.x});
    tri.minY = std::min({tri.a.y, tri.b.y, tri.c.y});
    tri.maxX = std::max({tri.a.x, tri.b.x, tri.c.x});
    tri.maxY = std::max({tri.a.y, tri.b.y, tri.c.y});
    tri.invArea = 1 / std::abs(area);
    return std::isfinite(tri.invArea);
}

struct TextureSlot {
    uint64_t identity = 0;
    uint64_t revision = 0;
    bool inUse = false;
};

class RasterDevice final : public D3D9DeviceBackend {
    /** Owns the private render file and the architecture's queue. */
    public:RasterDevice(const char* driver, int descriptor, std::unique_ptr<RasterQueue> queue)
        : driver(driver), fd(descriptor), queue(std::move(queue)) {}

    /** Creates the initial framebuffer before attaching a GtkPicture to the window. */
    public:HRESULT initialize(HWND target, D3DPRESENT_PARAMETERS& pp) {
        // Only a live native queue can advertise the HAL device.
        if (!queue->initialize(fd.get())) return D3DERR_NOTAVAILABLE;
        UINT width = 0, height = 0;
        const HRESULT result = reset(target, pp, width, height);
        // Keep failed device creation from modifying the window.
        if (FAILED(result)) return result;
        // A signaled fence alone cannot prove that the shader wrote either attachment.
        if (!verifyRasterOutput()) return D3DERR_NOTAVAILABLE;
        window = GTK_WIDGET(g_object_ref(target));
        picture = GTK_PICTURE(g_object_ref_sink(gtk_picture_new()));
        gtk_picture_set_can_shrink(picture, TRUE);
        opendx_set_window_presenter(window, GTK_WIDGET(picture));
        tick = gtk_widget_add_tick_callback(GTK_WIDGET(picture), onTick, this, nullptr);
        pp.hDeviceWindow = window;
        pp.BackBufferWidth = width;
        pp.BackBufferHeight = height;
        pp.BackBufferFormat = D3DFMT_X8R8G8B8;
        pp.BackBufferCount = 1;
        return D3D_OK;
    }

    /** Detaches the presenter, then releases swap chain storage before the queue. */
    public:~RasterDevice() override {
        // The window may have been destroyed before releasing the D3D device.
        if (picture) {
            gtk_widget_remove_tick_callback(GTK_WIDGET(picture), tick);
            // A late window message can remove the presenter before the destructor runs.
            if (gtk_widget_get_parent(GTK_WIDGET(picture))) {
                opendx_set_window_presenter(window, nullptr);
            }
            g_object_unref(picture);
            g_object_unref(window);
        }
        // Log actual GPU dispatches and successfully published frames for the runner.
        if (std::getenv("OPENDX_DRM_STATS") && frame) logStatistics();
    }

    /** Reports whether submissions can still make progress. */
    public:HRESULT cooperativeLevel() const override {
        return healthy ? D3D_OK : D3DERR_DEVICELOST;
    }

    /** Replaces the swap chain only after allocating and mapping all of its storage. */
    public:HRESULT reset(HWND target, const D3DPRESENT_PARAMETERS& pp, UINT& width, UINT& height) override {
        // The queue is deliberately retired after any failed GPU job.
        if (!healthy) return D3DERR_DEVICELOST;
        const auto result = backbufferSize(target, pp, width, height);
        // Invalid settings leave the existing BO and pending commands intact.
        if (FAILED(result)) return result;
        const unsigned pitch = (width + 15u) & ~15u;
        const size_t bytes = size_t(pitch) * height * sizeof(RasterWord);
        auto next = queue->allocate(rasterColorOffset + 2 * bytes);
        // Separate color and depth are mapped in the same BO so one job owns both.
        if (!next) return E_OUTOFMEMORY;
        next->depthOffset = rasterColorOffset + bytes;
        auto* commands = reinterpret_cast<RasterCommands*>(next->data + rasterCommandsOffset);
        commands->width = width;
        commands->height = height;
        commands->pitch = pitch;
        commands->opCount = 0;
        std::memset(next->data + rasterColorOffset, 0, bytes);
        std::memset(next->data + next->depthOffset, 0xff, bytes);
        frame = std::move(next);
        input = commands;
        dirty = false;
        presentDirty = false;
        triangleCount = 0;
        textures = {};
        // Published GBytes own their copies, so releasing the old BO cannot invalidate GTK.
        if (picture) gtk_picture_set_paintable(picture, nullptr);
        return D3D_OK;
    }

    /** Records a full clear in API order, including when both attachments are cleared. */
    public:HRESULT clear(DWORD flags, D3DCOLOR color, float depth) override {
        // Flush the bounded record list before appending another command.
        if (!reserveOp()) return D3DERR_DEVICELOST;
        auto& op = input->ops[input->opCount++];
        op = {};
        op.flags = (flags & D3DCLEAR_TARGET ? rasterClearColor : 0) |
                   (flags & D3DCLEAR_ZBUFFER ? rasterClearDepth : 0);
        op.color = color;
        op.depth = flags & D3DCLEAR_ZBUFFER ? static_cast<RasterWord>(depth * float(rasterDepthMax)) : 0;
        return D3D_OK;
    }

    /** Records a bounded clear for the host-compiled software rasterizer. */
    public:HRESULT clearViewport(DWORD flags, D3DCOLOR color, float depth, const D3DVIEWPORT9& region) override {
        // The bundled GPU shaders do not decode the bounded-clear operation.
        if (queue->gpuAccelerated()) return E_NOTIMPL;
        const auto result = clear(flags, color, depth);
        if (FAILED(result)) return result;
        auto& op = input->ops[input->opCount - 1];
        // Clears have no texture, so their unused texture fields carry the rectangle.
        op.flags |= rasterClearViewport;
        op.textureOffset = region.X;
        op.textureWidth = region.Y;
        op.textureHeight = region.X + region.Width;
        op.sampler = region.Y + region.Height;
        return D3D_OK;
    }

    /** Reports texture support through the native GPU compute kernel. */
    public:bool supportsTextures() const override { return true; }

    /** Stages packed triangles and retains their texture revision through submission. */
    public:HRESULT drawTriangles(const void* vertices, UINT count, UINT stride, D3DCULL cull,
                                 bool depth, const D3D9TextureData* texture, unsigned sampler) override {
        // The shared software vertex processor supplies normalized depth and valid texture dimensions.
        if (texture && (stride < sizeof(RasterVertex) || !texture->width || !texture->height ||
            uint64_t(texture->width) * texture->height > rasterTextureWords)) {
            return D3DERR_INVALIDCALL;
        }
        auto* bytes = static_cast<const unsigned char*>(vertices);
        // Convert the list in bounded batches, flushing to the same attachments as needed.
        for (UINT first = 0; first < count;) {
            // A full vertex list and full op list have the same ordered flush semantics.
            if (!reserveOp() || (triangleCount == rasterMaxTriangles && !dispatch())) {
                return D3DERR_DEVICELOST;
            }
            const int slot = texture ? stageTexture(*texture) : 0;
            // A texture slot may require flushing otherwise still-referenced revisions.
            if (slot < 0) return D3DERR_DEVICELOST;
            const unsigned start = triangleCount;
            // Keep processing input until the whole list or one bounded submission is complete.
            for (; first < count && triangleCount < rasterMaxTriangles; first += 3) {
                auto& tri = input->triangles[triangleCount];
                triangleCount += prepareTriangle(tri, bytes + size_t(first) * stride, stride, cull,
                                                 texture != nullptr);
            }
            // Degenerate or culled draws leave both attachments intact.
            if (triangleCount == start) continue;
            auto& op = input->ops[input->opCount++];
            op = {};
            op.flags = rasterDraw | (depth ? rasterDepthTest : 0);
            op.firstTriangle = start;
            op.triangleCount = triangleCount - start;
            op.sampler = sampler;
            // The cache slot survives until this and all previous operations complete.
            if (texture) {
                op.textureWidth = texture->width;
                op.textureHeight = texture->height;
                op.textureOffset = slot * rasterTextureWords;
                textures[slot].inUse = true;
            }
        }
        return D3D_OK;
    }

    /** Waits for the GPU before marking a completed backbuffer available to GTK. */
    public:HRESULT present(HWND target) override {
        // A different HWND would require an independent presenter.
        if (target != window) return D3DERR_INVALIDCALL;
        // A hidden or detached presenter must not consume uncompleted rendering.
        if (!gtk_widget_get_parent(GTK_WIDGET(picture)) || !dispatch()) return D3DERR_DEVICELOST;
        presentDirty |= dirty;
        dirty = false;
        return D3D_OK;
    }

    /** Flushes the bounded list without presenting when more drawing needs room. */
    private:bool reserveOp() {
        return healthy && (input->opCount < rasterMaxOps || dispatch());
    }

    /** Checks a GPU-written color and D24X8 value before exposing the device to the app. */
    private:bool verifyRasterOutput() {
        constexpr RasterWord color = 0xff5a89cdu, depth = 0x00123456u;
        const auto width = input->width, height = input->height;
        input->width = input->height = 1;
        input->ops[0] = {rasterClearColor | rasterClearDepth, color, depth, 0, 0, 0, 0, 0, 0};
        input->opCount = 1;
        // One test dispatch uses the same queue and fence as normal frames.
        if (!dispatch()) return false;
        auto* output = reinterpret_cast<RasterWord*>(frame->data + rasterColorOffset);
        auto* z = reinterpret_cast<RasterWord*>(frame->data + frame->depthOffset);
        // The draw pipeline depends on CPU/GPU coherency for these mapped results.
        if (*output != color || *z != (depth << 8)) {
            g_warning("OpenDX %s: raster self-check read color=%08x depth=%08x", driver, *output, *z);
            return false;
        }
        *output = 0;
        *z = RasterWord(rasterDepthMax) << 8;
        input->width = width;
        input->height = height;
        dirty = false;
        return true;
    }

    /** Returns the cache slot for this immutable revision, flushing if every slot is still in use. */
    private:int stageTexture(const D3D9TextureData& texture) {
        int freeSlot = -1;
        // Prefer an exact cached revision even if a free slot appears earlier in the list.
        for (unsigned i = 0; i < textures.size(); ++i) {
            const auto& entry = textures[i];
            // Reusing an upload preserves the data observed by earlier draws.
            if (entry.identity == texture.identity && entry.revision == texture.revision) return i;
            // Prefer empty slots. Otherwise reuse an unreferenced revision.
            if (!entry.inUse && (freeSlot < 0 || !entry.identity)) freeSlot = i;
        }
        // Preserve all existing revisions before overwriting the first slot.
        if (freeSlot < 0) {
            // Failed work retires the device and prevents additional staging.
            if (!dispatch()) return -1;
            freeSlot = 0;
        }
        std::memcpy(input->textures + freeSlot * rasterTextureWords, texture.pixels.data(),
                    size_t(texture.width) * texture.height * sizeof(RasterWord));
        textures[freeSlot] = {texture.identity, texture.revision, false};
        return freeSlot;
    }

    /** Launches the queued pixels and counts only successful fence completions. */
    private:bool dispatch() {
        // Avoid launching into a failed context or submitting an empty program.
        if (!healthy || !input->opCount) return healthy;
        const auto before = std::chrono::steady_clock::now();
        const unsigned x = (input->width + rasterLocalX - 1) / rasterLocalX;
        const unsigned y = (input->height + rasterLocalY - 1) / rasterLocalY;
        const auto result = queue->submit(*frame, x, y);
        const auto elapsed = std::chrono::steady_clock::now() - before;
        submitted += result != RasterSubmission::rejected;
        ++waits;
        waitNs += std::chrono::duration_cast<std::chrono::nanoseconds>(elapsed).count();
        healthy = result == RasterSubmission::completed;
        // If host copies still need publication, this frame supersedes them at the next Present.
        if (!healthy) return false;
        ++completed;
        dirty = true;
        input->opCount = 0;
        triangleCount = 0;
        // The fence makes every recorded texture revision available for reuse.
        for (auto& slot : textures) slot.inUse = false;
        return true;
    }

    /** Publishes a copied snapshot once per GTK frame clock tick. */
    private:static gboolean onTick(GtkWidget*, GdkFrameClock*, gpointer data) {
        auto& self = *static_cast<RasterDevice*>(data);
        // A mid-frame flush can change the GPU buffer before the next Present.
        if (!self.presentDirty || self.dirty || !self.healthy) return G_SOURCE_CONTINUE;
        const auto& input = *self.input;
        const auto stride = input.pitch * sizeof(RasterWord);
        auto* bytes = g_bytes_new(self.frame->data + rasterColorOffset, stride * input.height);
        auto* texture = memoryTexture(input.width, input.height, stride, bytes);
        gtk_picture_set_paintable(self.picture, GDK_PAINTABLE(texture));
        g_object_unref(texture);
        g_bytes_unref(bytes);
        ++self.published;
        self.presentDirty = false;
        return G_SOURCE_CONTINUE;
    }

    /** Records the exact PCI adapter and completed/published work for validation. */
    private:void logStatistics() const {
        drmDevicePtr adapter = nullptr;
        std::unique_ptr<char, decltype(&std::free)> node(drmGetRenderDeviceNameFromFd(fd.get()), std::free);
        // PCI identity comes from the same file used for submission.
        if (!drmGetDevice2(fd.get(), 0, &adapter)) {
            // This driver pair normally uses PCI render nodes.
            if (adapter->bustype == DRM_BUS_PCI) {
                const auto& pci = *adapter->businfo.pci;
                const auto& id = *adapter->deviceinfo.pci;
                g_printerr("OpenDX adapter: driver=%s node=%s pci=%04x:%02x:%02x.%x id=%04x:%04x\n",
                           driver, node ? node.get() : "unknown", pci.domain, pci.bus, pci.dev,
                           pci.func, id.vendor_id, id.device_id);
            }
            drmFreeDevice(&adapter);
        }
        // The software path has no GPU fence and cannot qualify as a GPU benchmark.
        if (!queue->gpuAccelerated()) {
            g_printerr("OpenDX %s software rasterizer: completed=%" PRIu64 " published=%" PRIu64 "\n",
                       driver, completed, published);
            return;
        }
        g_printerr("OpenDX %s: submitted=%" PRIu64 " completed=%" PRIu64 " waits=%" PRIu64
                   " wait_ns=%" PRIu64 " published=%" PRIu64 " copied=%" PRIu64 "\n",
                   driver, submitted, completed, waits, waitNs, published, published);
    }

    private:const char* driver;
    private:D3D9ProbeFile fd;
    private:std::unique_ptr<RasterQueue> queue;
    private:std::unique_ptr<RasterBuffer> frame;
    private:RasterCommands* input = nullptr;
    private:std::array<TextureSlot, rasterTextureSlots> textures{};
    private:unsigned triangleCount = 0;
    private:bool healthy = true;
    private:bool dirty = false;
    private:bool presentDirty = false;
    private:HWND window = nullptr;
    private:GtkPicture* picture = nullptr;
    private:guint tick = 0;
    private:uint64_t submitted = 0, completed = 0, waits = 0, waitNs = 0, published = 0;
};

} // namespace

HRESULT createRasterDevice(const char* driver, RasterQueue* queue, int adapterFd, D3DDEVTYPE type,
                           HWND focusWindow, DWORD behavior, D3DPRESENT_PARAMETERS* parameters,
                           IDirect3DDevice9** output) {
    std::unique_ptr<RasterQueue> transport(queue);
    // Allocation failures cross the COM entry as HRESULTs.
    if (!transport) return E_OUTOFMEMORY;
    HWND window = parameters->hDeviceWindow ? parameters->hDeviceWindow : focusWindow;
    // The native factory only implements a windowed HAL device.
    if (!window || type != D3DDEVTYPE_HAL) return D3DERR_INVALIDCALL;
    try {
        auto device = std::make_unique<IDirect3DDevice9>();
        int fd = -1;
        // GPU queues use a fresh render descriptor for their own VM and context.
        if (transport->gpuAccelerated()) {
            std::unique_ptr<char, decltype(&std::free)> node(drmGetRenderDeviceNameFromFd(adapterFd), std::free);
            if (!node) return D3DERR_NOTAVAILABLE;
            fd = open(node.get(), O_RDWR | O_CLOEXEC);
            if (fd < 0) return D3DERR_NOTAVAILABLE;
        } else {
            // Retain the selected adapter for diagnostics even when it has no render node.
            fd = fcntl(adapterFd, F_DUPFD_CLOEXEC, 0);
        }
        std::unique_ptr<RasterDevice> backend(new (std::nothrow) RasterDevice(driver, fd, std::move(transport)));
        // A failed allocation must release the descriptor before it can be transferred.
        if (!backend) {
            if (fd >= 0) close(fd);
            return E_OUTOFMEMORY;
        }
        const auto result = backend->initialize(window, *parameters);
        // Release partially initialized resources on failure.
        if (FAILED(result)) return result;
        D3D9DeviceBackend::attach(*device, window, backend.release(), behavior, *parameters);
        *output = device.release();
        return D3D_OK;
    } catch (const std::bad_alloc&) {
        return E_OUTOFMEMORY;
    }
}

} // namespace d3d9_native
