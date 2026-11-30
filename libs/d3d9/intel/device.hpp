#pragma once

#include "../device_backend.hpp"
#include "../../opendx/win32_window.hpp"
#include "render.hpp"

#include <winuser.h>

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

namespace intel {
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

/** Reports the DRM render node and its PCI identity for a benchmark run. */
void printAdapter(int fd, const char* driver) {
    std::unique_ptr<char, decltype(&std::free)> node(drmGetRenderDeviceNameFromFd(fd), std::free);
    drmDevicePtr device = nullptr;
    if (!drmGetDevice2(fd, 0, &device)) {
        if (device->bustype == DRM_BUS_PCI) {
            const auto* bus = device->businfo.pci;
            const auto* id = device->deviceinfo.pci;
            g_printerr("OpenDX adapter: driver=%s node=%s pci=%04x:%02x:%02x.%x id=%04x:%04x\n",
                       driver, node ? node.get() : "unknown", bus->domain, bus->bus, bus->dev,
                       bus->func, id->vendor_id, id->device_id);
        }
        drmFreeDevice(&device);
    }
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

template<class Transport>
class IntelSwapchain {
    /** Computes the pitches and non-overlapping VM ranges for the frame slots. */
    public:IntelSwapchain(int fd, const typename Transport::Adapter& adapter, unsigned width, unsigned height,
                       FrameStats& stats, bool tiled)
        : width(width), height(height), pitch(renderPitch(width, tiled)),
          fd(fd), adapter(adapter), stats(stats), tiled(tiled), transport(fd) {
        const auto rows = tiled ? (height + tileHeight - 1) / tileHeight * tileHeight : height;
        const size_t pixels = size_t(pitch) * rows;
        imageSize = (pixels + adapter.pageSize - 1) / adapter.pageSize * adapter.pageSize;
    }

    /** Releases the queue and VM before dropping the slots' GEM handles. */
    public:~IntelSwapchain() {
#if GTK_CHECK_VERSION(4, 14, 0)
        g_clear_object(&dmaBufBuilder);
#endif
        transport.shutdown();
        for (auto& slot : slots) {
            if (slot.commands) {
                munmap(slot.commands, intel::batchSize);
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
            count = tiled ? intel::maxFrameSlots : 4;
        }
        slots.resize(count);
        if (!transport.initialize(adapter)) {
            return false;
        }

        uint64_t address = batchAddress;
        for (auto& slot : slots) {
            slot.address = address;
            if (!initializeSlot(slot)) {
                return false;
            }
            address += intel::batchSize + imageSize;
        }
        if (adapter.renderTriangles) {
            auto& first = slots.front();
            intel::preparePipeline(first.commands, first.address, width, height);
            for (unsigned i = 0; i < slots.size(); ++i) {
                auto& slot = slots[i];
                slot.firstPacket = intel::prepareFrame(slot.commands, first.commands, i, slot.address,
                    slot.address + intel::batchSize, width, height, pitch, tiled);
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
            const uint64_t framebuffer = current->address + intel::batchSize;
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

        if (!reserve(6, intel::drawDwords)) {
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
        const intel::RenderVertex tl{left, top, 0, 1, red, green, blue, 1};
        const intel::RenderVertex tr{right, top, 0, 1, red, green, blue, 1};
        const intel::RenderVertex bl{left, bottom, 0, 1, red, green, blue, 1};
        const intel::RenderVertex br{right, bottom, 0, 1, red, green, blue, 1};
        const intel::RenderVertex rectangle[]{tl, tr, bl, tr, br, bl};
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
            if (!reserve(3, intel::drawDwords)) {
                return D3DERR_DEVICELOST;
            }
            const unsigned chunk = std::min(count, intel::vertexCapacity - usedVertices);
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
        std::array<pollfd, intel::maxFrameSlots> pending{};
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

    /** Allocates slot storage and exposes the image to the GTK presenter. */
    private:bool initializeSlot(FrameSlot& slot) {
        slot.image = std::make_shared<FrameImage>();
        slot.image->size = imageSize;
        slot.commands = transport.allocate(adapter, slot.commandsHandle, intel::batchSize, false);
        slot.image->pixels = transport.allocate(adapter, slot.imageHandle, imageSize, true);
        if (!slot.commands || !slot.image->pixels) {
            return false;
        }
        if (drmPrimeHandleToFD(fd, slot.imageHandle, DRM_CLOEXEC, &slot.image->dmaBuf)) {
            slot.image->dmaBuf = -1;
        }
        slot.firstPacket = reinterpret_cast<uint32_t*>(slot.commands);
        return transport.bindSlot(adapter, slot) && wait(slot, false);
    }

    /** Retires a signalled fence, with negative fence status treated as device loss. */
    private:bool collect(FrameSlot& slot) {
        sync_file_info info{};
        if (ioctl(slot.fence, SYNC_IOC_FILE_INFO, &info) < 0 || info.status < 0) {
            g_warning("OpenDX %s: GPU fence failed (status %d)", Transport::name, info.status);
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
            g_warning("OpenDX %s: GPU fence wait %s", Transport::name,
                      result ? g_strerror(errno) : "timed out");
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
        const auto* limit = reinterpret_cast<const uint32_t*>(current->commands + intel::stateOffset);
        if (vertices <= intel::vertexCapacity - usedVertices && limit - next >= dwords + Transport::endDwords) {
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
    private:void accountForDraw(const intel::RenderVertex& vertex) {
        if (vertex.x >= 0 && vertex.x < width && vertex.y >= 0 && vertex.y < height &&
            std::isfinite(vertex.z) && std::isfinite(vertex.w) && vertex.w > 0) {
            current->dirty.include(static_cast<unsigned>(vertex.x), static_cast<unsigned>(vertex.y),
                                  width, height);
        } else {
            current->dirty = {0, 0, width, height};
        }
    }

    /** Returns the triangle storage in the slot currently being recorded. */
    private:intel::RenderVertex* vertices() const {
        return reinterpret_cast<intel::RenderVertex*>(current->commands + intel::vertexOffset);
    }

    /** Issues a draw referencing the newly staged triangle-list vertices. */
    private:void draw(unsigned count) {
        intel::emitDraw(next, usedVertices, count);
        usedVertices += count;
    }

    /** Submits a batch with the objects referenced by its GPU addresses. */
    private:bool execute(FrameSlot& slot, uint64_t address) {
        return transport.execute(slot, slots.front(), address);
    }

    /** Queues the recorded commands and counts a successfully submitted final chunk. */
    private:bool submit(FrameSlot& slot, bool final) {
        if (adapter.renderTriangles) {
            transport.endRenderBatch(next);
        } else {
            *next++ = batchBufferEnd;
        }
        if (!execute(slot, slot.address + (adapter.renderTriangles ? intel::frameBatchOffset : 0))) {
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
    private:const typename Transport::Adapter& adapter;
    private:FrameStats& stats;
    private:bool tiled;
#if GTK_CHECK_VERSION(4, 14, 0)
    private:GdkDmabufTextureBuilder* dmaBufBuilder = nullptr;
#endif
    private:size_t imageSize = 0;
    private:Transport transport;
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

template<class Transport>
class IntelDevice final : public D3D9DeviceBackend {
    /** Opens a private Intel render file and attaches a presenter to the client. */
    public:HRESULT initialize(int adapterFd, HWND window, D3DPRESENT_PARAMETERS& parameters) {
        std::unique_ptr<char, decltype(&std::free)> node(
            drmGetRenderDeviceNameFromFd(adapterFd), std::free);
        if (!node || (fd = open(node.get(), O_RDWR | O_CLOEXEC)) < 0) {
            g_warning("OpenDX %s: could not open the adapter's DRM render node", Transport::name);
            return E_FAIL;
        }

        HRESULT result = Transport::queryAdapter(fd, adapter);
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
    public:~IntelDevice() override {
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
        if (fd >= 0 && (std::getenv(Transport::statsVariable) || std::getenv("OPENDX_DRM_STATS"))) {
            printAdapter(fd, Transport::name);
            g_printerr("OpenDX %s: submitted=%" PRIu64 " completed=%" PRIu64
                       " waits=%" PRIu64 " wait_ns=%" PRIu64 " published=%" PRIu64
                       " dmabuf=%" PRIu64 " mapped=%" PRIu64 " copied=%" PRIu64
                       " tiled=%" PRIu64 "\n",
                       Transport::name, stats.submitted, stats.completed, stats.waits, stats.waitNanoseconds,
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
            auto replacement = std::make_unique<IntelSwapchain<Transport>>(fd, adapter, width, height, stats,
                Transport::supportsTiling && adapter.renderTriangles && dmaBufEnabled && supportsTiledTarget(GTK_WIDGET(window)));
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
        auto& self = *static_cast<IntelDevice*>(data);
        self.healthy = self.healthy && self.swapchain->requestPublish(self.picture, self.dmaBufEnabled);
        return G_SOURCE_CONTINUE;
    }


    private:int fd = -1;
    private:typename Transport::Adapter adapter{};
    private:FrameStats stats{};
    private:std::unique_ptr<IntelSwapchain<Transport>> swapchain;
    private:HWND window = nullptr;
    private:GtkPicture* picture = nullptr;
    private:guint tick = 0;
    private:mutable bool healthy = false;
    private:bool dmaBufEnabled = std::getenv(Transport::noDmaBufVariable) == nullptr &&
                                  std::getenv("OPENDX_DRM_NO_DMABUF") == nullptr;
};

} // namespace

/** Creates a windowed Intel HAL device and transfers ownership to the caller on success. */
template<class Transport>
HRESULT createDevice(int adapterFd, D3DDEVTYPE type, HWND focusWindow,
                                   D3DPRESENT_PARAMETERS* parameters, IDirect3DDevice9** output) {
    HWND window = parameters->hDeviceWindow ? parameters->hDeviceWindow : focusWindow;
    if (type != D3DDEVTYPE_HAL || !window) {
        return D3DERR_INVALIDCALL;
    }

    std::unique_ptr<IDirect3DDevice9> device(new (std::nothrow) IDirect3DDevice9());
    std::unique_ptr<IntelDevice<Transport>> backend(new (std::nothrow) IntelDevice<Transport>());
    if (!device || !backend) {
        return E_OUTOFMEMORY;
    }
    HRESULT result = backend->initialize(adapterFd, window, *parameters);
    if (FAILED(result)) {
        return result;
    }

    D3D9DeviceBackend::attach(*device, window, backend.release());
    *output = device.release();
    return D3D_OK;
}

} // namespace intel
