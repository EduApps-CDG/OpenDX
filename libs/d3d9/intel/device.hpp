#pragma once

#ifdef OPENDX_WINE
#include "../../wine/frame.hpp"
#ifdef OPENDX_WINE_X11
#include "../../wine/x11_present.hpp"
#endif
#endif

#include "../device_backend.hpp"
#include "../native/device_type.h"
#include "../native/present.hpp"
#include "../native/render_caps.h"
#include "../../opendx/win32_window.hpp"
#include "../../opendx/gpu/mangohud.hpp"
#include "pixel_shader.hpp"
#include "render.hpp"

#include <winuser.h>

#include <xf86drm.h>
#include <drm_fourcc.h>
#include <linux/sync_file.h>

#include <algorithm>
#include <array>
#include <bit>
#include <chrono>
#include <cinttypes>
#include <cstddef>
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
#if defined(__SSE2__)
#include <emmintrin.h>
#endif

namespace intel {
namespace {

#if defined(OPENDX_XE_D3D12) && !defined(DEBUG)
constexpr bool rendererDiagnostics = false;
#else
constexpr bool rendererDiagnostics = true;
#endif


constexpr uint64_t batchAddress = 64 * 1024;
constexpr unsigned maxDimension = 16384;
constexpr uint32_t xyFastColorBlt = (2u << 29) | (0x44u << 22) | (2u << 19);
constexpr uint32_t systemMemory = 1u << 31;
constexpr uint32_t batchBufferEnd = 0x0au << 23;
constexpr unsigned tileWidth = 128;
constexpr unsigned tileHeight = 32;
constexpr size_t expandedQueueImageLimit = 16 * 1024 * 1024;
constexpr uint64_t textureBaseAddress = 1ull << 34;
constexpr uint64_t renderTargetBaseAddress = 1ull << 36;
constexpr size_t renderTargetAddressStride = size_t(d3d9MaxTextureDimension) * d3d9MaxTextureDimension * sizeof(D3DCOLOR);
constexpr size_t textureBytes = size_t(d3d9MaxTextureDimension) * d3d9MaxTextureDimension * sizeof(D3DCOLOR);
constexpr size_t hudAtlasBytes = size_t(d3d9MaxTextureDimension) * d3d9MaxTextureDimension;
constexpr size_t hudStorageBytes = hudAtlasBytes + intel::batchSize;
constexpr size_t hudCacheBytes = 2 * 1024 * 1024;

struct BlitterFormat {
    uint32_t commandLength;
    uint32_t mocs;
    uint16_t patIndex;
};

struct Damage {
    unsigned left = 0;
    unsigned top = 0;
    unsigned right = 0;
    unsigned bottom = 0;

    /** Returns the number of pixels covered by this half-open rectangle. */
    uint64_t pixels() const {
        return uint64_t(right - left) * (bottom - top);
    }

    /** Includes the nonempty portion of another attachment's damage. */
    void unite(const Damage& other) {
        // An untouched attachment contributes no pixels to the clear.
        if (!other.right) {
            return;
        }
        // An empty rectangle has no meaningful top or left coordinates.
        if (!right) {
            *this = other;
            return;
        }
        left = std::min(left, other.left);
        top = std::min(top, other.top);
        right = std::max(right, other.right);
        bottom = std::max(bottom, other.bottom);
    }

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

struct RenderTarget : D3D9RenderTarget {
    ColorImage image{};
    uint32_t handle = 0;
    size_t capacity = 0;
};

struct RenderTargetUse {
    std::shared_ptr<const RenderTarget> storage;
    bool write{};
};

struct FrameSlot {
    uint64_t address = 0;
    uint32_t commandsHandle = 0;
    uint32_t imageHandle = 0;
    uint32_t depthHandle = 0;
    size_t depthSize = 0;
    unsigned char* texturePixels = nullptr;
    uint32_t textureHandle = 0;
    uint64_t textureAddress = 0;
    uint64_t textureIdentity = 0;
    uint64_t textureRevision = 0;
    std::array<RenderTargetUse, 2 * targetStatesPerSlot> colorImages{};
    unsigned colorImageCount = 0;
    unsigned colorStateCount = 0;
    unsigned pixelStateCount = 0;
    unsigned blendStateCount = 0;
    bool colorImagesSubmitted = false;
    unsigned char* hudPixels = nullptr;
    uint32_t hudHandle = 0;
    bool hudReady = false;
    bool hudLocalCoordinates = false;
    uint32_t cacheHandle = 0;
    bool cacheAttempted = false;
    bool cacheReady = false;
    uint64_t cacheRevision = 0;
    uint64_t hudRevision = 0;
    uint32_t sync = 0;
    int fence = -1;
    unsigned char* commands = nullptr;
    std::shared_ptr<d3d9_native::FrameImage> image;
    uint32_t* firstPacket = nullptr;
    uint64_t submission = 0;
    uint64_t frame = 0;
    Damage dirty{};
    Damage hudDirty{};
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
    uint64_t hudFrames = 0;
};

/** Prints the number of frames with a native overlay when DRM statistics are requested. */
void printHudStats(const FrameStats& stats) {
    // A run without overlay draws has no overlay statistics.
    if (stats.hudFrames && std::getenv("OPENDX_DRM_STATS")) {
        g_printerr("OpenDX MangoHud: gpu_frames=%" PRIu64 "\n", stats.hudFrames);
    }
}

/** Tests whether neighboring HUD draws use the same drawing rectangle. */
bool sameHudClip(const OpenDxHudBatch& a, const OpenDxHudBatch& b) {
    return a.left == b.left && a.top == b.top && a.right == b.right && a.bottom == b.bottom;
}

struct HudGeometry {
    struct Draw {
        OpenDxHudBatch batch;
        bool changeClip;
    };

    uint64_t revision = 0;
    std::vector<intel::HudRenderVertex> vertices;
    std::vector<uint16_t> indices;
    std::vector<Draw> draws;
    Damage damage{};
    unsigned clipChanges = 0;
    bool restoreClip = false;
};

/** Returns the byte pitch required by the texture modifier. */
unsigned renderPitch(unsigned width, bool tiled) {
    const unsigned alignment = tiled ? tileWidth : 64;
    return (width * sizeof(uint32_t) + alignment - 1) & ~(alignment - 1);
}

/** Uploads an immutable texture in the sampler's Y-tiled layout. */
void uploadTiledTexture(unsigned char* mapping, const D3D9TextureData& texture, unsigned pitch) {
    const unsigned rowBytes = texture.width * sizeof(D3DCOLOR);
    const auto* source = reinterpret_cast<const unsigned char*>(texture.pixels.data());
    // Y tiles contain eight 16-byte columns, each storing 32 scanline segments.
    for (unsigned y = 0; y < texture.height; ++y) {
        const size_t tileRow = size_t(y / tileHeight) * pitch * tileHeight;
        // Copy only texels inside the legal sampler extent, including partial columns.
        for (unsigned x = 0; x < rowBytes; x += 16) {
            const size_t offset = tileRow + (x / tileWidth) * 4096 +
                (x % tileWidth) * tileHeight + (y % tileHeight) * 16;
            std::memcpy(mapping + offset, source + size_t(y) * rowBytes + x,
                        std::min(16u, rowBytes - x));
        }
    }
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

/** Adapts the shared frame scheduler to the existing Gen12 command encoder. */
struct Gen12Encoder {
    public:static constexpr unsigned dimensionLimit = maxDimension;
    public:static constexpr bool legacy = false;
    public:static constexpr unsigned drawDwords = intel::drawDwords;
    public:static constexpr unsigned rasterDwords = intel::rasterDwords;
    public:static constexpr unsigned depthStateDwords = intel::depthStateDwords;
    public:static constexpr unsigned textureStateDwords = intel::textureStateDwords;
    public:static constexpr unsigned textureInvalidateDwords = intel::textureInvalidateDwords;
    /** Builds the Gen12 pipeline, which does not require a post-sync scratch word. */
    public:static void preparePipeline(unsigned char* mapping, uint64_t address, unsigned width,
                                       unsigned height, uint64_t depthAddress, unsigned depthPitch,
                                       unsigned depthRows, D3DFORMAT depthFormat, uint64_t) {
        intel::preparePipeline(mapping, address, width, height, depthAddress, depthPitch, depthRows,
                               depthFormat);
    }
    public:static constexpr auto prepareFrame = intel::prepareFrame;
    public:static constexpr auto writeTextureSurface = intel::writeTextureSurface;
    public:static constexpr auto emitTextureInvalidate = intel::emitTextureInvalidate;
    public:static constexpr auto emitCull = intel::emitCull;
    public:static constexpr auto emitDepthState = intel::emitDepthState;
    public:static constexpr auto emitTexturePipeline = intel::emitTexturePipeline;
    public:static constexpr auto emitDraw = intel::emitDraw;
};

template<class Transport, class Encoder = Gen12Encoder>
class IntelSwapchain {
    /** Computes the pitches and non-overlapping VM ranges for the frame slots. */
    public:IntelSwapchain(int fd, const typename Transport::Adapter& adapter, unsigned width, unsigned height,
                       FrameStats& stats, bool tiled, bool copyBackbuffer, D3DFORMAT depthFormat, bool queueCopies = false)
        : width(width), height(height), pitch(renderPitch(width, tiled)),
          copyBackbuffer(copyBackbuffer), queuesCopies(queueCopies), fd(fd), adapter(adapter), stats(stats), tiled(tiled),
          depthFormat(depthFormat), transport(fd) {
        const auto rows = tiled ? (height + tileHeight - 1) / tileHeight * tileHeight : height;
        const size_t pixels = size_t(pitch) * rows;
        imageSize = (pixels + adapter.pageSize - 1) / adapter.pageSize * adapter.pageSize;
        // A fixed per-slot image keeps the render and sampler pitches identical across revisions.
        if constexpr (requires { adapter.pciId; }) {
            cacheSurfaceWidth = std::min(width, 1024u);
            cacheSurfacePitch = (cacheSurfaceWidth * 8 + 63u) & ~63u;
            cacheSurfaceHeight = std::min(height, unsigned(hudCacheBytes / cacheSurfacePitch));
        }
        // Reserve a GGTT-visible page outside the Gen6 color surface for PIPE_CONTROL.
        if constexpr (Encoder::legacy) {
            imageSize += adapter.pageSize;
        }
        // Both Intel encoders use Y tiling for their depth surfaces.
        if (depthFormat != D3DFMT_UNKNOWN) {
            const unsigned depthBytes = depthFormat == D3DFMT_D16 ? sizeof(uint16_t) : sizeof(uint32_t);
            depthPitch = (width * depthBytes + tileWidth - 1) & ~(tileWidth - 1);
            depthRows = (height + tileHeight - 1) / tileHeight * tileHeight;
            const size_t bytes = size_t(depthPitch) * depthRows;
            depthSize = (bytes + adapter.pageSize - 1) / adapter.pageSize * adapter.pageSize;
        }
    }

    /** Enables the optional Direct3D overlay on the validated Xe-LP adapter. */
    public:void enableHud(uint32_t api, IntelSwapchain* previous = nullptr) {
        // Keep the upstream context and FPS history when Reset replaces the native buffers.
        if (previous && previous->hud) {
            hud = std::move(previous->hud);
            return;
        }
        // The dedicated render packets are validated for Xe on the UHD 770.
        if (canDrawHud()) {
            try {
                hud = std::make_unique<odx::gpu::MangoHud>(api, 0x8086, 0xa780);
            } catch (const std::bad_alloc&) {
                // The HUD is optional even when the application opts in.
            }
        }
    }

    /** Checks for the supported Intel renderer and a loaded HUD provider. */
    private:bool canDrawHud() const {
        if constexpr (!Encoder::legacy && requires { adapter.pciId; }) {
            return adapter.pciId == 0xa780 && adapter.renderTriangles && odx::gpu::MangoHud::available();
        }
        return false;
    }

    /** Updates FPS only after the Direct3D presentation succeeds. */
    public:void hudPresented() const {
        // A device without an overlay session has no provider to update.
        if (hud) {
            hud->presented();
        }
    }

    /** Releases the queue and VM before dropping the slots' GEM handles. */
    public:~IntelSwapchain() {
#ifdef OPENDX_WINE_X11
        if (x11) {
            const auto count = x11->stop();
            stats.published += count;
            stats.dmabuf += count;
            if (tiled) stats.tiled += count;
        }
#endif
        transport.shutdown();
        // Only the swap chain owns DRM handles, even if a texture outlives its device.
        for (const auto& image : renderTargets) drmCloseBufferHandle(fd, image->handle);
        // The first revision remains immutable for all frames recorded on this queue.
        if (sharedTexturePixels) {
            munmap(sharedTexturePixels, sharedTextureSize);
        }
        // Release the BO even if creation stopped before mapping it.
        if (sharedTextureHandle) {
            drmCloseBufferHandle(fd, sharedTextureHandle);
        }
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
            // The queue can no longer access this slot's private depth storage.
            if (slot.depthHandle) {
                drmCloseBufferHandle(fd, slot.depthHandle);
            }
            // A sampler upload belongs to the slot for its entire lifetime.
            if (slot.texturePixels) {
                munmap(slot.texturePixels, textureBytes);
            }
            // Allocation can fail after returning a GEM handle but before mapping it.
            if (slot.textureHandle) {
                drmCloseBufferHandle(fd, slot.textureHandle);
            }
            // The native HUD atlas has its own lifetime and never replaces application textures.
            if (slot.hudPixels) {
                munmap(slot.hudPixels, hudStorageBytes);
            }
            if (slot.hudHandle) {
                drmCloseBufferHandle(fd, slot.hudHandle);
            }
            // The overlay cache is GPU-only and belongs to this frame slot.
            if (slot.cacheHandle) drmCloseBufferHandle(fd, slot.cacheHandle);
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
        if (adapter.renderTriangles && imageSize + depthSize <= expandedQueueImageLimit) {
            count = tiled ? intel::maxFrameSlots : 4;
        }
        // Keep one persistent application target alongside the bounded snapshot pool.
        if (copyBackbuffer) count = queuesCopies ? 4 : canDrawHud() ? 2 : 1;
        slots.resize(count);
        if (!transport.initialize(adapter)) {
            return false;
        }

        uint64_t address = batchAddress;
        for (auto& slot : slots) {
            slot.address = address;
            // Only the first slot owns the depth surface used by the ordered render queue.
            slot.depthSize = &slot == &slots.front() ? depthSize : 0;
            if (!initializeSlot(slot)) {
                return false;
            }
            address += intel::batchSize + imageSize + slot.depthSize;
        }
        // Gen6 uses 32-bit addresses and keeps textures next to the frame objects.
        if constexpr (Encoder::legacy) {
            textureAddressBase = address;
        }
        if (adapter.renderTriangles) {
            auto& first = slots.front();
            Encoder::preparePipeline(first.commands, first.address, width, height,
                depthSize ? first.address + intel::batchSize + imageSize : 0, depthPitch, depthRows,
                depthFormat, first.address + intel::batchSize + imageSize - adapter.pageSize);
            for (unsigned i = 0; i < slots.size(); ++i) {
                auto& slot = slots[i];
                slot.firstPacket = Encoder::prepareFrame(slot.commands, first.commands, i, slot.address,
                    slot.address + intel::batchSize, width, height, pitch, tiled);
            }
            // Only the COPY snapshot samples the application's persistent backbuffer.
            if (copyBackbuffer) {
                for (unsigned i = 1; i < slots.size(); ++i) {
                    intel::writeTextureSurface(first.commands, i, first.address + intel::batchSize,
                                               width, height, pitch, tiled, true);
                }
            }
            if (!execute(first, first.address) || !wait(first, false)) {
                return false;
            }
        }
        return true;
    }

    /** Allocates or reuses linear GPU storage that can be sampled after rendering. */
    public:HRESULT createRenderTarget(D3D9TextureData& texture) {
        const unsigned rowPitch = renderPitch(texture.width, false);
        const size_t bytes = size_t(rowPitch) * texture.height;
        const size_t capacity = (bytes + adapter.pageSize - 1) / adapter.pageSize * adapter.pageSize;
        // Reuse requires the API owner and every recording or in-flight batch to have released the BO.
        if (!collect()) return D3DERR_DEVICELOST;
        auto best = renderTargets.end();
        for (auto it = renderTargets.begin(); it != renderTargets.end(); ++it) {
            if (it->use_count() == 1 && (*it)->capacity >= capacity &&
                (best == renderTargets.end() || (*it)->capacity < (*best)->capacity)) best = it;
        }
        if (best != renderTargets.end()) {
            auto& image = **best;
            image.image = {image.image.address, texture.width, texture.height, rowPitch};
            texture.renderTarget = *best;
            return D3D_OK;
        }

        auto storage = std::make_shared<RenderTarget>();
        storage->image = {renderTargetBaseAddress + renderTargets.size() * renderTargetAddressStride,
                          texture.width, texture.height, rowPitch};
        storage->capacity = capacity;
        // Reserve the owning vector before a GPU allocation can escape on an exception.
        renderTargets.push_back(storage);
        const HRESULT result = allocateRenderTarget(*storage);
        // An allocation failure transfers no reference to the texture.
        if (FAILED(result)) {
            if (storage->handle) drmCloseBufferHandle(fd, storage->handle);
            renderTargets.pop_back();
            return result;
        }
        texture.renderTarget = std::move(storage);
        return D3D_OK;
    }

    /** Changes the selected attachment without submitting work or waiting on the GPU. */
    public:void setRenderTarget(const D3D9TextureData* texture) {
        colorTarget = texture ? std::static_pointer_cast<const RenderTarget>(texture->renderTarget) : nullptr;
        // The implicit depth surface covers the backbuffer extent.
        colorTargetFitsDepth = !texture || (texture->width <= width && texture->height <= height);
    }

    /** Reports outstanding default-pool resources, excluding references owned by GPU batches. */
    public:bool hasLiveRenderTargets() const {
        for (const auto& image : renderTargets) {
            long internal = 1;
            for (const auto& slot : slots) {
                for (unsigned i = 0; i < slot.colorImageCount; ++i) {
                    internal += slot.colorImages[i].storage == image;
                }
            }
            if (image.use_count() > internal) return true;
        }
        return false;
    }

    /** Records the primary color and shared depth clear using the existing fast paths. */
    public:bool clear(DWORD flags, D3DCOLOR color, float z, const D3DVIEWPORT9* region = nullptr) {
        if constexpr (!Encoder::legacy) {
            // The color and depth surfaces can require different clear rectangles.
            if ((flags & D3DCLEAR_ZBUFFER) && !colorTargetFitsDepth) {
                const bool fullCombined = !region && (flags & D3DCLEAR_TARGET);
                if (fullCombined) {
                    // Compare the clear values together for matching commands at the same queue position.
                    const uint64_t value = (uint64_t(std::bit_cast<uint32_t>(z)) << 32) | color;
                    if (splitClear.end == next && splitClear.submission == submissions &&
                        splitClear.target == colorTarget.get() && splitClear.value == value) {
                        return true;
                    }
                    if (!clearFullSplit(color, z)) return false;
                    // A submission or another recorded command invalidates this saved queue position.
                    splitClear = {colorTarget.get(), next, submissions, value};
                    return true;
                }
                const D3DVIEWPORT9 area = region ? *region : D3DVIEWPORT9{0, 0, width, height, 0, 1};
                // A viewport completely outside the depth surface leaves its contents intact.
                if (area.X < width && area.Y < height) {
                    const D3DVIEWPORT9 clipped{area.X, area.Y, std::min(area.Width, width - area.X),
                        std::min(area.Height, height - area.Y), area.MinZ, area.MaxZ};
                    const auto* depthRegion = clipped.X || clipped.Y || clipped.Width != width ||
                        clipped.Height != height ? &clipped : nullptr;
                    // Clear depth with color writes masked and the implicit surface bound.
                    if (!clearAttachments(D3DCLEAR_ZBUFFER, color, z, depthRegion, {}, true)) return false;
                }
                flags &= ~D3DCLEAR_ZBUFFER;
                if (!flags) return true;
                return clearAttachments(flags, color, z, region, colorTarget, false);
            }
        }
        return clearAttachments(flags, color, z, region, colorTarget, colorTargetFitsDepth);
    }

    /** Clears each enabled surface over the primary viewport, clipping to the surface's extent. */
    public:[[gnu::noinline]] bool clearMultiple(DWORD flags, D3DCOLOR color, float z,
        const D3DVIEWPORT9* region, unsigned mask, const D3D9TextureData* const* auxiliaryTargets) {
        if (!clear(flags, color, z, region)) return false;
        const D3DVIEWPORT9 area = region ? *region : D3DVIEWPORT9{0, 0,
            colorTarget ? colorTarget->image.width : width, colorTarget ? colorTarget->image.height : height, 0, 1};
        // Use the same XRGB encoder for each destination and leave the application bindings untouched.
        for (; mask; mask &= mask - 1) {
            const auto* texture = auxiliaryTargets[std::countr_zero(mask)];
            const auto target = texture ? std::static_pointer_cast<const RenderTarget>(texture->renderTarget) : nullptr;
            if (target == colorTarget) continue;
            const unsigned surfaceWidth = target ? target->image.width : width;
            const unsigned surfaceHeight = target ? target->image.height : height;
            if (area.X >= surfaceWidth || area.Y >= surfaceHeight) continue;
            const D3DVIEWPORT9 clipped{area.X, area.Y, std::min(area.Width, surfaceWidth - area.X),
                std::min(area.Height, surfaceHeight - area.Y), area.MinZ, area.MaxZ};
            const auto* part = clipped.X || clipped.Y || clipped.Width != surfaceWidth ||
                clipped.Height != surfaceHeight ? &clipped : nullptr;
            if (!clearAttachments(D3DCLEAR_TARGET, color, 0, part, target, false)) return false;
        }
        return true;
    }

    /** Records both full-surface clears outside the repeated-call path with one reservation. */
    private:[[gnu::noinline]] bool clearFullSplit(D3DCOLOR color, float z) {
        // Reserve both state transitions, including the worst-case descriptor and shader changes.
        constexpr unsigned passDwords = Encoder::drawDwords + Encoder::rasterDwords +
            Encoder::depthStateDwords + depthSurfaceDwords + blendStateDwords +
            Encoder::textureStateDwords + targetStateDwords;
        if (!reserve(12, 2 * passDwords)) return false;

        const bool sameDepth = hasClearDepth && clearDepthValue == z;
        // A depth clear with no intervening writes needs no GPU commands.
        if (!sameDepth || depthDirty.right) {
            if (!selectColorImages({}, {})) return false;
            drawState(D3DCULL_CCW, true, true, false, false, 0, true);
            drawClearRectangle(sameDepth ? depthDirty : Damage{0, 0, width, height}, 0, z);
            clearDepthValue = z;
            hasClearDepth = true;
            depthDirty = {};
        }

        // The larger color image is cleared with the depth attachment unbound.
        if (!selectColorImages(colorTarget, {})) return false;
        drawState(D3DCULL_CCW, false, true, true, false, 0, false);
        drawClearRectangle({0, 0, colorTarget->image.width, colorTarget->image.height}, 0xff000000u | color, 0);
        return true;
    }

    /** Clears attachments with compatible dimensions without changing application bindings. */
    private:bool clearAttachments(DWORD flags, D3DCOLOR color, float z, const D3DVIEWPORT9* region,
                                  const std::shared_ptr<const RenderTarget>& target, bool depthFits) {
        if (!adapter.renderTriangles) {
            const auto& format = adapter.blitter;
            if (!reserve(0, format.commandLength)) {
                return false;
            }
            const uint64_t framebuffer = current->address + intel::batchSize;
            std::fill(next, next + format.commandLength, 0u);
            next[0] = xyFastColorBlt | (format.commandLength - 2);
            next[1] = format.mocs | (pitch - 1);
            // Fast color BLT takes exclusive lower-right coordinates.
            next[2] = region ? (region->Y << 16) | region->X : 0;
            next[3] = region ? ((region->Y + region->Height) << 16) | (region->X + region->Width)
                             : (height << 16) | width;
            next[4] = uint32_t(framebuffer);
            next[5] = uint32_t(framebuffer >> 32);
            next[6] = format.commandLength == 16 ? systemMemory : 0;
            next[7] = 0xff000000u | (color & 0x00ffffffu);
            next += format.commandLength;
            return true;
        }

        const bool clearDepth = (flags & D3DCLEAR_ZBUFFER) != 0;
        const bool clearColor = (flags & D3DCLEAR_TARGET) != 0;
        const auto stateDwords = drawStateDwords(D3DCULL_CCW, false, 0, 0, depthFits, clearColor);
        // Acquire the slot and guarantee space for the original single-rectangle clear.
        if (!reserve(6, Encoder::drawDwords + stateDwords + targetStateDwords)) return false;
        if constexpr (!Encoder::legacy) {
            // Offscreen clears do not modify the backbuffer's damage or whole-depth clear history.
            if (!selectColorImages(target, {})) return false;
            if (target) {
                const auto& image = target->image;
                const Damage area = region ? Damage{region->X, region->Y, region->X + region->Width,
                    region->Y + region->Height} : Damage{0, 0, image.width, image.height};
                drawState(D3DCULL_CCW, clearDepth, true, clearColor, false, 0, depthFits);
                drawClearRectangle(area, 0xff000000u | color, clearDepth ? z : 0.0f);
                if (clearDepth) depthDirty.unite(area);
                return true;
            }
        }

        color = 0xff000000u | (color & 0x00ffffffu);
        Damage area = region ? Damage{region->X, region->Y, region->X + region->Width,
                                      region->Y + region->Height} : Damage{0, 0, width, height};
        Damage second{};
        // The unmodified parts of both attachments still contain their previous clear values.
        if (!region && (!clearColor || (current->hasClearColor && current->clearColor == color)) &&
            (!clearDepth || (hasClearDepth && clearDepthValue == z))) {
            Damage scene = clearColor ? current->dirty : Damage{};
            // The shared depth attachment tracks its own writes across color slots.
            if (clearDepth) scene.unite(depthDirty);
            const auto hudArea = clearColor ? current->hudDirty : Damage{};
            area = scene;
            area.unite(hudArea);
            const auto split = scene.pixels() + hudArea.pixels();
            const auto merged = area.pixels();
            // Emit two rectangles only when the saved pixels justify another draw without spilling.
            if (scene.right && hudArea.right && merged > split &&
                merged - split >= std::max<uint64_t>(4096, (merged + 7) / 8) &&
                hasBatchSpace(12, 2 * Encoder::drawDwords + stateDwords)) {
                area = scene;
                second = hudArea;
            }
            // Keep one pixel so even an empty clear records a GPU operation.
            if (!area.right) area = {0, 0, 1, 1};
        }
        drawState(D3DCULL_CCW, clearDepth, true, clearColor, false, 0, depthFits);
        const float depth = clearDepth ? z : 0.0f;
        drawClearRectangle(area, color, depth);
        // Both rectangles share the same clear value, including where they intersect.
        if (second.right) drawClearRectangle(second, color, depth);
        // A partial clear can change pixels relative to the last whole-attachment clear.
        if (region) {
            if (clearColor) current->dirty.unite(area);
            if (clearDepth) depthDirty.unite(area);
            return true;
        }
        // A depth-only clear keeps the existing color and its damage bounds.
        if (clearColor) {
            current->clearColor = color;
            current->hasClearColor = true;
            current->dirty = {};
            current->hudDirty = {};
        }
        // Color-only clears leave depth damage intact.
        if (clearDepth) {
            clearDepthValue = z;
            hasClearDepth = true;
            depthDirty = {};
        }
        return true;
    }

    /** Copies UP vertices before returning and spills only at whole-triangle boundaries. */
    public:template<class Index = void>
    HRESULT drawTriangles(const void* data, UINT count, UINT stride, D3DCULL cull, bool depth,
                          const D3D9TextureData* texture, unsigned sampler, float pixelOffset = 0.5f,
                          const unsigned char* indices = nullptr, unsigned uvOffset = 20, uint32_t blend = 0,
                          const D3D9DeviceBackend* device = nullptr) {
        if (!adapter.renderTriangles) {
            return E_NOTIMPL;
        }

        const auto* source = static_cast<const unsigned char*>(data);
        const PixelShader* shader = nullptr;
        if constexpr (!Encoder::legacy) {
            if (device && device->pixelShader) {
                const auto* executable = static_cast<const PixelShader*>(device->pixelShader->executable());
                if (!executable) return D3DERR_NOTAVAILABLE;
                if (executable->samplesTexture()) {
                    // A direct texld uses the same interpolation, descriptors and sampler as the resident kernel.
                    if (!texture) return D3DERR_INVALIDCALL;
                } else {
                    // Uniform programs never access the sampler or interpolated vertex color.
                    shader = executable;
                    texture = nullptr;
                }
            }
        }
        const unsigned outputs = shader ? shader->outputs() & (1u | (device->auxiliaryTargetMask << 1)) : 0;
        const bool programmable = shader && outputs;
        std::array<const RenderTarget*, 2> shaderTargets{};
        if (programmable) {
            const unsigned targetWidth = colorTarget ? colorTarget->image.width : width;
            const unsigned targetHeight = colorTarget ? colorTarget->image.height : height;
            // A single raster pass requires the active color surfaces to share the drawing extent.
            for (unsigned active = outputs >> 1; active; active &= active - 1) {
                const auto index = std::countr_zero(active);
                const auto* auxiliary = device->auxiliaryTargets[index];
                shaderTargets[index] = auxiliary ? static_cast<const RenderTarget*>(auxiliary->renderTarget.get()) : nullptr;
                if (targetWidth != (auxiliary ? auxiliary->width : width) ||
                    targetHeight != (auxiliary ? auxiliary->height : height)) return D3DERR_INVALIDCALL;
            }
        }
#if defined(__SSE2__)
        // Repeated indexed draws can reuse the current render and sampler state in place.
        if constexpr (!Encoder::legacy && !std::is_void_v<Index>) {
            if (!shader && drawResidentIndexed<Index>(source, count, stride, cull, texture, sampler, indices, uvOffset, blend))
                return D3D_OK;
        }
#endif
        // Keep color drawing when the implicit depth attachment is smaller than the selected target.
        // This affects only the recorded draw and leaves the application's depth state intact.
        depth = depth && colorTargetFitsDepth;
        const auto sample = texture ? std::static_pointer_cast<const RenderTarget>(texture->renderTarget) : nullptr;
        while (count) {
            if constexpr (!Encoder::legacy) {
                // Retire the batch before any previously referenced blend entry is overwritten.
                if (blend && blend != queuedBlend && current && current->blendStateCount == blendStatesPerSlot) {
                    if (!submit(*current, false) || !wait(*current, true)) return D3DERR_DEVICELOST;
                    restartBatch(*current);
                }
            }
            const bool writeColor = !shader || outputs;
            const unsigned state = drawStateDwords(cull, texture != nullptr, sampler, blend, colorTargetFitsDepth, writeColor);
            // A shader miss includes a fresh descriptor table and hardware pixel program packet.
            const unsigned shaderState = programmable ? 12 : 0;
            // Reserve room for a possible texture upload's cache invalidate.
            if (!reserve(3, Encoder::drawDwords + state + targetStateDwords + shaderState +
                (texture ? Encoder::textureInvalidateDwords : 0)) ||
                (texture && !sample && !prepareTexture(*texture))) {
                return D3DERR_DEVICELOST;
            }
            if constexpr (!Encoder::legacy) {
                if (programmable) {
                    if (!selectPixelShader(*shader, *device, shaderTargets, outputs)) return D3DERR_DEVICELOST;
                } else if (!selectColorImages(colorTarget, sample)) {
                    return D3DERR_DEVICELOST;
                }
            }
            const unsigned chunk = std::min(count, vertexCapacity - usedVertices);
            auto* destination = vertices() + usedVertices;
            Damage drawDamage{};
            const bool trackDamage = current->hasClearColor || (depth && hasClearDepth);
            // Gather directly into the mapped vertex arena for indexed UP lists.
            for (unsigned i = 0; i < chunk; ++i) {
                UINT index = i;
                if constexpr (!std::is_void_v<Index>) {
                    Index value;
                    std::memcpy(&value, indices + size_t(i) * sizeof(value), sizeof(value));
                    index = value;
                }
                const auto* vertex = source + size_t(index) * stride;
                float position[4];
                std::memcpy(position, vertex, sizeof(position));
                // Gen6 accepts screen coordinates with reciprocal W. Gen12 divides by W.
                const float scale = Encoder::legacy ? 1.0f : 1.0f / position[3];
                const float w = Encoder::legacy ? position[3] : scale;
                const float x = position[0] + pixelOffset;
                const float y = position[1] + pixelOffset;
                auto& output = destination[i];
                // The texture shader reads S/T from the existing diffuse varying.
                if (texture) {
                    float uv[2];
                    std::memcpy(uv, vertex + uvOffset, sizeof(uv));
                    output = {x * scale, y * scale, position[2] * scale, w, uv[0], uv[1], 0.0f, 1.0f};
                } else {
                    D3DCOLOR color;
                    std::memcpy(&color, vertex + sizeof(position), sizeof(color));
                    output = {x * scale, y * scale, position[2] * scale, w,
                        float((color >> 16) & 0xff) / 255.0f, float((color >> 8) & 0xff) / 255.0f,
                        float(color & 0xff) / 255.0f, Encoder::legacy ? 1.0f : float(color >> 24) / 255.0f};
                }
                // Track only attachments whose clear value is available for reuse.
                if (trackDamage) {
                    accountForDraw(drawDamage, x, y, position[2], Encoder::legacy ? 1.0f / w : w);
                }
            }
            // Color damage belongs to the backbuffer only when it is the active target.
            if ((!colorTarget && (!shader || (outputs & 1))) ||
                ((outputs & 2) && !shaderTargets[0]) || ((outputs & 4) && !shaderTargets[1])) {
                current->dirty.unite(drawDamage);
            }
            // Depth-disabled draws can only affect the color attachment.
            if (depth && hasClearDepth) {
                depthDirty.unite(drawDamage);
            }
            drawState(cull, depth, false, writeColor, texture != nullptr, sampler, colorTargetFitsDepth,
                      blend, programmable);
            draw(chunk);
            count -= chunk;
            // Advance only the stream that changes between chunks.
            if constexpr (!std::is_void_v<Index>) {
                indices += size_t(chunk) * sizeof(Index);
            } else if (count) {
                source += size_t(chunk) * stride;
            }
        }
        return D3D_OK;
    }

    /** Submits the recorded frame, leaving GPU completion and GTK publication asynchronous. */
    public:HRESULT present() {
        if (!current) {
            // COPY may present the same backbuffer again without any new drawing.
            if (!copyBackbuffer) return S_FALSE;
            // Start an empty batch so the presenter receives a newly ordered frame.
            if (!acquire()) return D3DERR_DEVICELOST;
        }
        // Presentation and the overlay always use the implicit backbuffer.
        if constexpr (!Encoder::legacy) {
            if (colorBindingsChanged && (!reserve(0, targetStateDwords) || !selectColorImages({}, {}))) {
                return D3DERR_DEVICELOST;
            }
        }
        // COPY keeps the original color target intact while the overlay decorates its snapshot.
        if (copyBackbuffer && slots.size() > 1) {
            if (!recordCopySnapshot()) return D3DERR_DEVICELOST;
        }
        // A COPY swap chain without a snapshot must keep its application pixels untouched.
        if (hud && (!copyBackbuffer || slots.size() > 1)) drawHud();
        // A failed atlas-bind wait must not replace a fence the slot still owns.
        if (current->fence >= 0 || !submit(*current, true)) {
            return D3DERR_DEVICELOST;
        }
#ifdef OPENDX_WINE_X11
        if (x11) lastSubmission = current;
#endif
        current = nullptr;
        return D3D_OK;
    }

#ifdef OPENDX_WINE_X11
    /** Imports all render slots before publishing the replacement swap chain. */
    public:bool attachX11(std::unique_ptr<odx::wine::X11Present> presenter) {
        const uint64_t modifier = tiled ? I915_FORMAT_MOD_Y_TILED : DRM_FORMAT_MOD_LINEAR;
        // Keep the mode entirely asynchronous once setup has succeeded.
        // The synchronous COPY presenter imports only the image handed to X Present.
        if (copyBackbuffer) {
            if (!presenter->import(slots.back().image->dmaBuf, pitch, modifier)) return false;
        } else {
            for (auto& slot : slots) {
                if (!presenter->import(slot.image->dmaBuf, pitch, modifier)) return false;
            }
        }
        // COPY completes publication before the application can write this target again.
        if (!copyBackbuffer && !presenter->start()) return false;
        x11 = std::move(presenter);
        return true;
    }
#endif

#ifdef OPENDX_WINE
    /** Publishes through X Present or performs GDI readback for a Wine-owned drawable. */
    public:HRESULT presentToWine(const odx::wine::Frame& target) {
#ifdef OPENDX_WINE_X11
        // X Present can retain the GPU image for the compositor without copying scanlines.
        if (x11) {
            if (!x11->healthy() || !lastSubmission) return D3DERR_DEVICELOST;
            // A copy has to release the single backbuffer before the next render call.
            if (copyBackbuffer) {
                return wait(*lastSubmission, false) && x11->copyAndWait(lastSubmission->image)
                    ? D3D_OK : D3DERR_DEVICELOST;
            }
            x11->offer(lastSubmission->frame, lastSubmission - slots.data(), lastSubmission->image, lastSubmission->fence);
            return D3D_OK;
        }
#endif
        return copyToWine(target);
    }

    /** Returns the final GPU fence status without waiting on presentation. */
    public:HRESULT finishWine() {
        // GPU completion must still be real for the Win32 D3D9 event used by the benchmark.
        if (!drain()) return D3DERR_DEVICELOST;
        return D3D_OK;
    }
#endif

#ifdef OPENDX_WINE
    /** Waits for the submitted frame and copies only its active linear scanlines. */
    public:HRESULT copyToWine(const odx::wine::Frame& target) {
        // PE supplies a tightly packed DIB of exactly the swap chain's dimensions.
        if (!target.pixels || target.width != width || target.height != height || tiled) {
            return D3DERR_INVALIDCALL;
        }
        FrameSlot* latest = nullptr;
        // This presenter consumes the newest frame just submitted by Present.
        for (auto& slot : slots) {
            // Slots stay resident until the next render call can acquire one.
            if (!latest || slot.frame > latest->frame) latest = &slot;
        }
        // Check the GPU result before reading mapped storage.
        if (!latest || !latest->frame || !wait(*latest, false)) return D3DERR_DEVICELOST;
        const auto rowBytes = width * sizeof(uint32_t);
        auto* output = static_cast<unsigned char*>(target.pixels);
        // The DRM mapping may have padded rows.
        for (unsigned y = 0; y < height; ++y) {
            std::memcpy(output + y * rowBytes, latest->image->pixels + size_t(y) * pitch, rowBytes);
        }
        finishPublication(*latest);
        ++stats.copied;
        return D3D_OK;
    }
#endif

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

    /** Waits through one requested frame and collects preceding signaled fences. */
    public:bool waitThrough(uint64_t frame) {
        // Xe jobs on this queue execute in submission order.
        for (auto& slot : slots) {
            // Slots already collected by the publisher no longer own a fence.
            if (slot.frame == frame && !wait(slot, false)) return false;
        }
        return collect() && stats.completed >= frame;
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
    public:const bool copyBackbuffer;
    public:const bool queuesCopies;

    /** Allocates slot storage and exposes the image to the GTK presenter. */
    private:bool initializeSlot(FrameSlot& slot) {
        slot.image = std::make_shared<d3d9_native::FrameImage>();
        slot.image->size = imageSize;
        slot.commands = transport.allocate(adapter, slot.commandsHandle, intel::batchSize, false);
        slot.image->pixels = transport.allocate(adapter, slot.imageHandle, imageSize, true);
        if (!slot.commands || !slot.image->pixels) {
            return false;
        }
        if (drmPrimeHandleToFD(fd, slot.imageHandle, DRM_CLOEXEC, &slot.image->dmaBuf)) {
            slot.image->dmaBuf = -1;
        }
        // Depth is private to the GPU. Drop the temporary allocation mapping before binding.
        if (slot.depthSize) {
            auto* depth = transport.allocate(adapter, slot.depthHandle, slot.depthSize, false);
            // A failed map still leaves any allocated handle to the slot destructor.
            if (!depth) {
                return false;
            }
            munmap(depth, slot.depthSize);
            // The kernel tracks the legacy Y layout and its bit-6 swizzle on Gen6.
            if constexpr (Encoder::legacy) {
                if (!transport.tileDepth(slot.depthHandle, depthPitch)) {
                    return false;
                }
            }
        }
        slot.firstPacket = reinterpret_cast<uint32_t*>(slot.commands);
        // Wait for the slot's frame storage to become visible to the render queue.
        return transport.bindSlot(adapter, slot) && wait(slot, false);
    }

    /** Retires a signalled fence, with negative fence status treated as device loss. */
    private:bool collect(FrameSlot& slot) {
        sync_file_info info{};
        if (ioctl(slot.fence, SYNC_IOC_FILE_INFO, &info) < 0 || info.status < 0) {
            if constexpr (rendererDiagnostics) g_warning("OpenDX %s: GPU fence failed (status %d)", Transport::name, info.status);
            return false;
        }
        if (info.status > 0) {
#ifdef OPENDX_WINE_X11
            // Clear the mailbox's borrowed fd before a new DRM sync file can reuse it.
            if (x11 && !copyBackbuffer && slot.frame)
                x11->completed(slot.frame, &slot - slots.data(), slot.image, slot.fence);
#endif
            close(slot.fence);
            slot.fence = -1;
            stats.completed += slot.frame != 0;
            // A sampler BO bind can also signal this fence while draw commands are still being recorded.
            if (slot.colorImagesSubmitted) {
                for (unsigned i = 0; i < slot.colorImageCount; ++i) slot.colorImages[i] = {};
                slot.colorImageCount = 0;
                slot.colorImagesSubmitted = false;
            }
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
        // Restart an interrupted poll within the existing fence wait deadline.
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
            if constexpr (rendererDiagnostics) g_warning("OpenDX %s: GPU fence wait %s", Transport::name,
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

        // Keep a writable snapshot and the application's private backbuffer outside GTK's leases.
        const bool canLease = (!copyBackbuffer || queuesCopies) &&
            leased + 1 + unsigned(copyBackbuffer) < slots.size();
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
        // COPY snapshots belong exclusively to Present.
        if (copyBackbuffer && slots.size() > 1) {
            auto& backbuffer = slots.front();
            if (!wait(backbuffer, true)) return false;
            current = &backbuffer;
            backbuffer.frame = 0;
            restartBatch(backbuffer);
            return true;
        }
        for (;;) {
            FrameSlot* oldest = nullptr;
            for (auto& slot : slots) {
                if (slot.image.use_count() == 1 &&
                    (!oldest || slot.submission < oldest->submission)) {
                    oldest = &slot;
                }
            }
#ifdef OPENDX_WINE_X11
            // Retire any completed mailbox image if it is the last available render slot.
            if (!oldest && x11) {
                x11->discardWaitingImage();
                for (auto& slot : slots) {
                    if (slot.image.use_count() == 1 && (!oldest || slot.submission < oldest->submission)) oldest = &slot;
                }
            }
#endif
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
                restartBatch(*current);
                return true;
            }
        }
    }

    /** Copies the application image on the ordered render queue before adding the overlay. */
    private:bool recordCopySnapshot() {
        auto& snapshotTarget = slots.back();
        auto* available = &snapshotTarget;
        // Choose the oldest snapshot outside GTK's ownership.
        if (queuesCopies) {
            available = nullptr;
            for (auto slot = slots.begin() + 1; slot != slots.end(); ++slot) {
                if (slot->image.use_count() == 1 && (!available || slot->submission < available->submission))
                    available = &*slot;
            }
            if (!available) return false;
        }
        auto& snapshot = *available;
        // Retire the presentation slot before rewriting its batch and vertex storage.
        if (!wait(snapshot, true) || !submit(*current, false)) return false;
        current = &snapshot;
        snapshot.frame = 0;
        restartBatch(snapshot);
        // Restore the full drawing rectangle and make the previous pass visible to the sampler.
        intel::bindColorImages(next, slots.front().commands, &snapshot - slots.data(), 0, nullptr, nullptr, width, height);
        constexpr unsigned sampler = d3d9ClampU | d3d9ClampV;
        drawState(D3DCULL_NONE, false, false, true, true, sampler, false);
        const float right = static_cast<float>(width);
        const float bottom = static_cast<float>(height);
        const intel::RenderVertex tl{0, 0, 0, 1, 0, 0, 0, 1};
        const intel::RenderVertex tr{right, 0, 0, 1, 1, 0, 0, 1};
        const intel::RenderVertex bl{0, bottom, 0, 1, 0, 1, 0, 1};
        const intel::RenderVertex br{right, bottom, 0, 1, 1, 1, 0, 1};
        const intel::RenderVertex rectangle[]{tl, tr, bl, tr, br, bl};
        std::memcpy(vertices(), rectangle, sizeof(rectangle));
        draw(6);
        return true;
    }

    /** Ensures command and vertex space, submitting an oversized frame in ordered chunks. */
    private:bool reserve(unsigned vertices, unsigned dwords) {
        if (!current) {
            return acquire();
        }
        // Reuse the current batch while the recording fits.
        if (hasBatchSpace(vertices, dwords)) return true;
        if (!submit(*current, false) || !wait(*current, true)) {
            return false;
        }
        restartBatch(*current);
        return true;
    }

    /** Starts recording in retired storage while retaining the queue's last drawing rectangle. */
    private:void restartBatch(FrameSlot& slot) {
        next = slot.firstPacket;
        usedVertices = 0;
        slot.colorStateCount = 0;
        slot.pixelStateCount = 0;
        slot.blendStateCount = 0;
        // A blend descriptor in a retired slot may be rewritten before the next GPU draw.
        if (queuedBlend) queuedBlend = UINT32_MAX;
        boundTarget = nullptr;
        boundSample = nullptr;
        queuedPixelShader = 0;
    }

    /** Makes a new BO visible to the selected DRM transport before the first draw. */
    private:HRESULT allocateRenderTarget(RenderTarget& storage) {
        // The texture stays GPU-only throughout its public lifetime.
        if (!transport.allocateBuffer(adapter, storage.handle, storage.capacity, false)) return E_OUTOFMEMORY;
        if constexpr (requires { transport.bindRenderTarget(adapter, storage); }) {
            if (!transport.bindRenderTarget(adapter, storage)) return D3DERR_DEVICELOST;
        }
        return D3D_OK;
    }

    /** Adds one resident BO to a batch, merging read and write uses of the same allocation. */
    private:void retainColorImage(const std::shared_ptr<const RenderTarget>& image, bool write) {
        if (!image) return;
        auto& slot = *current;
        for (unsigned i = 0; i < slot.colorImageCount; ++i) {
            auto& use = slot.colorImages[i];
            if (use.storage == image) {
                use.write |= write;
                return;
            }
        }
        slot.colorImages[slot.colorImageCount++] = {image, write};
    }

    /** Selects immutable batch-local descriptors and orders render-to-sample cache visibility. */
    private:bool selectColorImages(const std::shared_ptr<const RenderTarget>& target,
                                   const std::shared_ptr<const RenderTarget>& sample) {
        // Skip the common backbuffer path and repeated draws with the same descriptors.
        if (target.get() == boundTarget && sample.get() == boundSample &&
            (target || sample || !colorBindingsChanged)) return true;
        // Retire the descriptors before reusing their bounded per-slot heap range.
        if ((target || sample) && (current->colorStateCount == targetStatesPerSlot ||
            current->colorImageCount + 2 > current->colorImages.size())) {
            if (!submit(*current, false) || !wait(*current, true)) return false;
            restartBatch(*current);
        }
        const auto index = static_cast<unsigned>(current - slots.data());
        bindColorImages(next, slots.front().commands, index, current->colorStateCount,
                        target ? &target->image : nullptr, sample ? &sample->image : nullptr,
                        target ? target->image.width : width, target ? target->image.height : height);
        if (target || sample) ++current->colorStateCount;
        retainColorImage(target, true);
        retainColorImage(sample, false);
        boundTarget = target.get();
        boundSample = sample.get();
        colorBindingsChanged = target || sample;
        return true;
    }

    /** Selects a Gen12 uniform kernel and MRT table that remain immutable until the recording slot retires. */
    private:bool selectPixelShader(const PixelShader& shader, const D3D9DeviceBackend& device,
                                   const std::array<const RenderTarget*, 2>& auxiliary, unsigned outputs) {
        const auto* constants = device.pixelShaderConstants.get();
        const uint64_t revision = constants ? constants->revision : 0;
        // The current batch already carries the right code and attachment descriptors.
        if (queuedPixelShader == shader.id() && queuedPixelConstants == revision &&
            queuedPixelOutputs == outputs && queuedPixelTarget == colorTarget.get() &&
            queuedPixelAuxiliary == auxiliary) return true;
        // Each draw can lock up to three distinct renderable BOs for this submission.
        if (current->pixelStateCount == pixelStatesPerSlot ||
            current->colorImageCount + std::popcount(outputs) > current->colorImages.size()) {
            if (!submit(*current, false) || !wait(*current, true)) return false;
            restartBatch(*current);
        }
        if (evaluatedPixelShader != shader.id() || evaluatedPixelConstants != revision) {
            evaluatedPixelColors = shader.colors(constants);
            evaluatedPixelShader = shader.id();
            evaluatedPixelConstants = revision;
        }
        const std::array<const ColorImage*, 3> targets{
            colorTarget ? &colorTarget->image : nullptr,
            auxiliary[0] ? &auxiliary[0]->image : nullptr,
            auxiliary[1] ? &auxiliary[1]->image : nullptr,
        };
        if (outputs & 1) retainColorImage(colorTarget, true);
        for (unsigned active = outputs >> 1; active; active &= active - 1) {
            const auto index = std::countr_zero(active);
            if (auxiliary[index]) {
                retainColorImage(std::static_pointer_cast<const RenderTarget>(
                    device.auxiliaryTargets[index]->renderTarget), true);
            }
        }
        const auto index = static_cast<unsigned>(current - slots.data());
        bindPixelColors(next, slots.front().commands, index, current->pixelStateCount++, targets,
                        evaluatedPixelColors, outputs, colorTarget ? colorTarget->image.width : width,
                        colorTarget ? colorTarget->image.height : height);
        queuedPixelShader = shader.id();
        queuedPixelConstants = revision;
        queuedPixelTarget = colorTarget.get();
        queuedPixelAuxiliary = auxiliary;
        queuedPixelOutputs = outputs;
        programmablePixelShader = true;
        // Force the next fixed-function operation to restore its own color and sampler descriptors.
        boundTarget = boundSample = nullptr;
        colorBindingsChanged = true;
        return true;
    }

    /** Checks space without submitting a new GPU batch. */
    private:bool hasBatchSpace(unsigned vertices, unsigned dwords) const {
        const auto* limit = reinterpret_cast<const uint32_t*>(current->commands + intel::stateOffset);
        return vertices <= vertexCapacity - usedVertices &&
               limit - next >= dwords + Transport::endDwords;
    }

#if defined(__SSE2__)
    /** Records an indexed draw when its managed texture and fixed-function state are already active. */
    private:template<class Index>
    bool drawResidentIndexed(const unsigned char* source, UINT count, UINT stride, D3DCULL cull,
                             const D3D9TextureData* texture, unsigned sampler,
                             const unsigned char* indices, unsigned uvOffset, uint32_t blend) {
        // Keep the general recorder responsible for changing state, spilling, and offscreen sampling.
        if (!current || !texture || depthSize || colorTarget || colorBindingsChanged || texture->renderTarget ||
            cull != queuedCull || !queuedTextured || sampler != queuedSampler || blend != queuedBlend ||
            !queuedColorWrites ||
            current->textureIdentity != texture->identity || current->textureRevision != texture->revision ||
            !hasBatchSpace(count, Encoder::drawDwords)) return false;

        auto* output = vertices() + usedVertices;
        const bool trackDamage = current->hasClearColor;
        Damage damage{};
        const auto xyOffset = _mm_set_ps(1, 0, 0.5f, 0.5f);
        const auto xyMask = _mm_castsi128_ps(_mm_set_epi32(0, 0, -1, -1));
        const auto zMask = _mm_castsi128_ps(_mm_set_epi32(0, -1, 0, 0));
        const auto one = _mm_set_ss(1.0f);
        const auto uvTail = _mm_set_ps(1.0f, 0, 0, 0);
        // Pack position and texture coordinates directly into each mapped GPU vertex.
        for (UINT i = 0; i < count; ++i) {
            Index index;
            std::memcpy(&index, indices + size_t(i) * sizeof(index), sizeof(index));
            const auto* input = source + size_t(index) * stride;
            const auto raw = _mm_loadu_ps(reinterpret_cast<const float*>(input));
            const auto rhw = _mm_shuffle_ps(raw, raw, _MM_SHUFFLE(3, 3, 3, 3));
            const auto reciprocal = _mm_div_ss(one, rhw);
            const auto scale = _mm_shuffle_ps(reciprocal, reciprocal, 0);
            const auto xyz = _mm_or_ps(_mm_add_ps(_mm_and_ps(raw, xyMask), xyOffset), _mm_and_ps(raw, zMask));
            const auto position = _mm_mul_ps(xyz, scale);
            const auto uv = _mm_loadl_epi64(reinterpret_cast<const __m128i_u*>(input + uvOffset));
            _mm_storeu_ps(&output[i].x, position);
            _mm_storeu_ps(&output[i].red, _mm_or_ps(_mm_castsi128_ps(uv), uvTail));
            // A prior full clear needs damage bounds for the next clear.
            if (trackDamage) {
                accountForDraw(damage, _mm_cvtss_f32(xyz),
                    _mm_cvtss_f32(_mm_shuffle_ps(xyz, xyz, _MM_SHUFFLE(1, 1, 1, 1))),
                    _mm_cvtss_f32(_mm_shuffle_ps(raw, raw, _MM_SHUFFLE(2, 2, 2, 2))), _mm_cvtss_f32(reciprocal));
            }
        }
        if (trackDamage) current->dirty.unite(damage);
        draw(count);
        return true;
    }
#endif

    /** Writes one flat clear rectangle using the already active color/depth state. */
    private:void drawClearRectangle(const Damage& area, D3DCOLOR color, float depth) {
        const float left = float(area.left), top = float(area.top);
        const float right = float(area.right), bottom = float(area.bottom);
        const float red = float((color >> 16) & 0xff) / 255.0f;
        const float green = float((color >> 8) & 0xff) / 255.0f;
        const float blue = float(color & 0xff) / 255.0f;
        const intel::RenderVertex tl{left, top, depth, 1, red, green, blue, 1};
        const intel::RenderVertex tr{right, top, depth, 1, red, green, blue, 1};
        const intel::RenderVertex bl{left, bottom, depth, 1, red, green, blue, 1};
        const intel::RenderVertex br{right, bottom, depth, 1, red, green, blue, 1};
        const intel::RenderVertex rectangle[]{tl, tr, bl, tr, br, bl};
        std::memcpy(vertices() + usedVertices, rectangle, sizeof(rectangle));
        draw(6);
    }

    /** Tracks screen-space writes, using the entire surface for unbounded or invalid vertices. */
    private:void accountForDraw(Damage& damage, float x, float y, float z, float w) const {
        // Track pixel coordinates before they are reconstructed as homogeneous positions.
        if (x >= 0 && x < width && y >= 0 && y < height &&
            std::isfinite(z) && std::isfinite(w) && w > 0) {
            damage.include(static_cast<unsigned>(x), static_cast<unsigned>(y), width, height);
        } else {
            damage = {0, 0, width, height};
        }
    }

    /** Returns the triangle storage in the slot currently being recorded. */
    private:intel::RenderVertex* vertices() const {
        return reinterpret_cast<intel::RenderVertex*>(current->commands + vertexOffset);
    }

    /** Uploads dirty pixels into an idle slot without changing earlier recorded draws. */
    private:bool prepareTexture(const D3D9TextureData& texture) {
        // Native variants without a sampler must never allocate a texture mapping.
        if constexpr (!Transport::supportsTextures) {
            return false;
        } else {
            auto& slot = *current;
            // Each slot reuses its uploaded pixels until the managed resource changes.
            if (slot.textureIdentity == texture.identity && slot.textureRevision == texture.revision) {
                return true;
            }
            // Earlier draws may reference the slot's old texture. Retire them before overwriting it.
            if (slot.textureIdentity && usedVertices) {
                if (!submit(slot, false) || !wait(slot, true)) {
                    return false;
                }
                restartBatch(slot);
            }
            const auto index = static_cast<unsigned>(&slot - slots.data());
            // Share the first immutable revision. Later revisions use writable per-slot storage.
            const bool shared = !sharedTextureIdentity ||
                (sharedTextureIdentity == texture.identity && sharedTextureRevision == texture.revision);
            auto& mapping = shared ? sharedTexturePixels : slot.texturePixels;
            auto& handle = shared ? sharedTextureHandle : slot.textureHandle;
            const unsigned addressIndex = shared ? intel::maxFrameSlots : index;
            const uint64_t address = textureAddressBase + addressIndex * textureBytes;
            const bool upload = !shared || !sharedTextureIdentity;
            const bool tiledTexture = shared && !Encoder::legacy;
            const unsigned texturePitch = renderPitch(texture.width, tiledTexture);
            // Defer allocating sampler storage until the first draw that requires it.
            if (!mapping) {
                size_t allocation = textureBytes;
                // The immutable BO never needs capacity for a larger texture or revision.
                if (shared) {
                    const unsigned rows = tiledTexture ? (texture.height + tileHeight - 1) & ~(tileHeight - 1)
                                                       : texture.height;
                    const size_t pageMask = size_t(adapter.pageSize) - 1;
                    allocation = sharedTextureSize = (size_t(texturePitch) * rows + pageMask) & ~pageMask;
                }
                mapping = transport.allocate(adapter, handle, allocation, false);
                if (!mapping || !transport.bindTexture(adapter, slot, handle, address, allocation) ||
                    !wait(slot, false)) {
                    return false;
                }
            }
            const unsigned bytes = texture.width * sizeof(D3DCOLOR);
            // All slots sample the same BO once the shared revision has been copied.
            if (tiledTexture && upload) {
                uploadTiledTexture(mapping, texture, texturePitch);
            } else if (upload) {
                // Dynamic revisions stay linear for quick replacement on an idle slot.
                for (unsigned row = 0; row < texture.height; ++row) {
                    std::memcpy(mapping + size_t(row) * texturePitch,
                                texture.pixels.data() + size_t(row) * texture.width, bytes);
                }
            }
            // A linear shared texture has the same immutable lifetime as a tiled one.
            if (shared && upload) {
                sharedTextureIdentity = texture.identity;
                sharedTextureRevision = texture.revision;
            }
            if constexpr (Encoder::legacy) {
                Encoder::writeTextureSurface(slots.front().commands, index, address, texture.width,
                                             texture.height, texturePitch, tiledTexture);
            } else {
                Encoder::writeTextureSurface(slots.front().commands, index, address, texture.width,
                                             texture.height, texturePitch, tiledTexture, texture.opaqueAlpha);
            }
            slot.textureIdentity = texture.identity;
            slot.textureRevision = texture.revision;
            Encoder::emitTextureInvalidate(next);
            return true;
        }
    }

    /** Returns the VM address of this slot's private atlas and vertex allocation. */
    private:uint64_t hudAddress(unsigned slot) const {
        return textureAddressBase + (intel::maxFrameSlots + 1u) * textureBytes + slot * hudStorageBytes;
    }

    /** Uploads the immutable font atlas to an idle, private HUD allocation for this slot. */
    private:bool prepareHudAtlas(const OpenDxHudFrame& frame, unsigned index) {
        auto& slot = *current;
        // The upstream font atlas is stable for this provider session.
        if (slot.hudReady) return true;
        // An unsuccessful allocation is left for teardown rather than retried every frame.
        if (slot.hudHandle) return false;
        const auto address = hudAddress(index);
        slot.hudPixels = transport.allocate(adapter, slot.hudHandle, hudStorageBytes, false);
        // The slot is idle while recording, so the bind can complete before this batch runs.
        if (!slot.hudPixels || !transport.bindTexture(adapter, slot, slot.hudHandle, address, hudStorageBytes)) {
            return false;
        }
        // The atlas and vertex tail share a single VM binding.
        if (!wait(slot, false)) return false;
        const unsigned atlasPitch = (frame.atlas_width + 63u) & ~63u;
        // Copy the coverage rows into the aligned R8 surface.
        for (unsigned row = 0; row < frame.atlas_height; ++row) {
            std::memcpy(slot.hudPixels + size_t(row) * atlasPitch,
                        frame.atlas + size_t(row) * frame.atlas_width, frame.atlas_width);
        }
        intel::writeHudSurface(slots.front().commands, index, address, frame.atlas_width, frame.atlas_height, atlasPitch);
        intel::emitTextureInvalidate(next);
        slot.hudReady = true;
        return true;
    }

    /** Adds bounds of the HUD primitives that can write pixels inside the active clip. */
    private:void accountForHudDraw(HudGeometry& geometry, const OpenDxHudBatch& batch) const {
        const auto& first = geometry.vertices[geometry.indices[batch.first]];
        float left = first.x, top = first.y, right = first.x, bottom = first.y;
        // Use conservative pixel bounds for the submitted triangles.
        for (unsigned i = batch.first + 1; i < batch.first + batch.count; ++i) {
            const auto& vertex = geometry.vertices[geometry.indices[i]];
            left = std::min(left, vertex.x);
            top = std::min(top, vertex.y);
            right = std::max(right, vertex.x);
            bottom = std::max(bottom, vertex.y);
        }
        // Clamp before conversion and retain a pixel of margin at the primitive edges.
        const auto x0 = std::max(float(batch.left), std::floor(left) - 1.0f);
        const auto y0 = std::max(float(batch.top), std::floor(top) - 1.0f);
        const auto x1 = std::min(float(batch.right), std::ceil(right) + 1.0f);
        const auto y1 = std::min(float(batch.bottom), std::ceil(bottom) + 1.0f);
        // A batch outside its own clip cannot dirty the color attachment.
        if (x0 < x1 && y0 < y1) {
            geometry.damage.unite({unsigned(x0), unsigned(y0), unsigned(x1), unsigned(y1)});
        }
    }

    /** Validates a provider revision and stages packed vertices and WORD indices. */
    private:void prepareHudGeometry(const OpenDxHudFrame& frame) {
        auto& geometry = hudGeometry;
        geometry.draws.clear();
        geometry.vertices.clear();
        geometry.indices.clear();
        geometry.damage = {};
        geometry.clipChanges = 0;
        geometry.restoreClip = false;
        const uint64_t vertexBytes = uint64_t(frame.vertex_count) * sizeof(intel::HudRenderVertex);
        const uint64_t indexOffset = (vertexBytes + 63u) & ~uint64_t(63);
        constexpr auto maxDraws = (intel::stateOffset - intel::frameBatchOffset) / (sizeof(uint32_t) * intel::drawDwords);
        // Bound all borrowed arrays and the aligned vertex and index payload.
        if (!frame.vertices || !frame.indices || !frame.batches || !frame.atlas ||
            !frame.atlas_width || !frame.atlas_height || frame.atlas_width > d3d9MaxTextureDimension ||
            frame.atlas_height > d3d9MaxTextureDimension || !frame.vertex_count || !frame.index_count ||
            !frame.batch_count || frame.batch_count > maxDraws ||
            indexOffset + uint64_t(frame.index_count) * sizeof(uint16_t) > intel::batchSize) return;

        geometry.vertices.resize(frame.vertex_count);
        // Validate the packed coordinates before computing bounds or exposing them to the GPU.
        for (unsigned i = 0; i < frame.vertex_count; ++i) {
            const auto& src = frame.vertices[i];
            // Only finite pixel and texture coordinates are supported by the encoder.
            if (!std::isfinite(src.x) || !std::isfinite(src.y) || !std::isfinite(src.u) || !std::isfinite(src.v)) return;
            geometry.vertices[i] = {src.x, src.y, src.u, src.v, src.rgba};
        }
        const auto* end = frame.indices + frame.index_count;
        // Reject malformed indices before calculating bounds or emitting draws.
        if (std::any_of(frame.indices, end, [&](uint16_t i) { return i >= frame.vertex_count; })) return;
        geometry.indices.assign(frame.indices, end);

        const OpenDxHudBatch fullClip{0, 0, 0, 0, width, height};
        auto clip = fullClip;
        // The bridge preserves alpha order. Only concatenate adjacent triangle ranges.
        for (unsigned i = 0; i < frame.batch_count; ++i) {
            const auto& batch = frame.batches[i];
            // Reject ranges outside the prepared index buffer and invalid clips.
            if (!batch.count || batch.count % 3 || batch.first > frame.index_count ||
                batch.count > frame.index_count - batch.first || batch.left >= batch.right ||
                batch.top >= batch.bottom || batch.right > width || batch.bottom > height) {
                geometry.draws.clear();
                return;
            }
            const bool sameClip = sameHudClip(clip, batch);
            // Keep draw order even when nearby commands reuse a clip with noncontiguous indices.
            if (sameClip && !geometry.draws.empty() &&
                geometry.draws.back().batch.first + geometry.draws.back().batch.count == batch.first) {
                geometry.draws.back().batch.count += batch.count;
            } else {
                geometry.draws.push_back({batch, !sameClip});
            }
            geometry.clipChanges += !sameClip;
            // The scissor limits writes but may be much larger than the geometry.
            accountForHudDraw(geometry, batch);
            clip = batch;
        }
        geometry.restoreClip = !sameHudClip(clip, fullClip);
    }

    /** Binds a private cache image after acquisition has retired the slot. */
    private:bool allocateHudCache(FrameSlot& slot, unsigned index) {
        // Missing optional storage falls back to direct rendering for this slot until resize.
        if (slot.cacheAttempted) return slot.cacheReady;
        slot.cacheAttempted = true;
        auto* mapping = transport.allocate(adapter, slot.cacheHandle, hudCacheBytes, false);
        // A missing optional image keeps the original geometry draw available.
        if (!mapping) return false;
        munmap(mapping, hudCacheBytes);
        slot.cacheReady = transport.bindTexture(adapter, slot, slot.cacheHandle, hudCacheAddress(index),
                                                hudCacheBytes) && wait(slot, false);
        // Rewrite the binding only for a new image. Subsequent geometry changes only update the crop.
        if (slot.cacheReady) {
            intel::bindHudCacheSurface(slots.front().commands, index, hudCacheAddress(index),
                                       cacheSurfaceWidth, cacheSurfaceHeight, cacheSurfacePitch);
        }
        return slot.cacheReady;
    }

    /** Places per-slot caches outside the atlas and geometry reservations. */
    private:uint64_t hudCacheAddress(unsigned slot) const {
        return hudAddress(intel::maxFrameSlots) + slot * hudCacheBytes;
    }

    /** Uploads an original or crop-local geometry revision to the retired slot. */
    private:void uploadHudGeometry(FrameSlot& slot, uint64_t revision, size_t vertexBytes,
                                   size_t indexBytes, size_t indexOffset, bool local) {
        // Cache hits reuse the previously rendered texture instead of the source geometry.
        if (slot.hudRevision == revision && slot.hudLocalCoordinates == local) return;
        const auto& geometry = hudGeometry;
        auto* storage = slot.hudPixels + hudAtlasBytes;
        // The crop stores vertices in local pixel coordinates while direct draws use backbuffer coordinates.
        if (local) {
            auto* dst = reinterpret_cast<intel::HudRenderVertex*>(storage);
            for (const auto& vertex : geometry.vertices) {
                *dst++ = {vertex.x - geometry.damage.left, vertex.y - geometry.damage.top,
                          vertex.u, vertex.v, vertex.rgba};
            }
        } else {
            std::memcpy(storage, geometry.vertices.data(), vertexBytes);
        }
        std::memcpy(storage + indexOffset, geometry.indices.data(), indexBytes);
        slot.hudRevision = revision;
        slot.hudLocalCoordinates = local;
    }

    /** Emits source triangles in provider order with either application or cropped clipping. */
    private:void emitHudGeometry(bool local) {
        const auto& geometry = hudGeometry;
        const auto& crop = geometry.damage;
        // Respect each original scissor even when the draw is translated into a smaller image.
        for (const auto& draw : geometry.draws) {
            auto batch = draw.batch;
            // Clip in backbuffer coordinates before translating to the cache origin.
            if (local) {
                const auto left = std::max(batch.left, crop.left);
                const auto top = std::max(batch.top, crop.top);
                const auto right = std::min(batch.right, crop.right);
                const auto bottom = std::min(batch.bottom, crop.bottom);
                // A draw outside the crop has no fragments to accumulate.
                if (left >= right || top >= bottom) continue;
                batch.left = left - crop.left;
                batch.top = top - crop.top;
                batch.right = right - crop.left;
                batch.bottom = bottom - crop.top;
            }
            // Unchanged rectangles remain valid across adjacent provider ranges.
            if (draw.changeClip || local) intel::clipHud(next, batch.left, batch.top, batch.right, batch.bottom);
            intel::drawHudTriangles(next, batch.first, batch.count);
        }
    }

    /** Emits the HUD into the current Direct3D color attachment without modifying app state. */
    private:void drawHud() {
        // Only instantiate the optional Xe packets for the supported transport.
        if constexpr (requires { adapter.pciId; }) {
            OpenDxHudFrame frame{};
            uint64_t revision = 0;
            // The provider returns borrowed memory while the revision cache owns the converted data.
            if (!hud->frame(width, height, frame, revision) || !revision) return;

            auto& geometry = hudGeometry;
            // Convert a new revision before the next slot needs to upload it.
            if (revision != geometry.revision) {
                geometry.revision = 0;
                try {
                    prepareHudGeometry(frame);
                } catch (const std::bad_alloc&) {
                    return;
                }
                geometry.revision = revision;
            }
            // Empty and invalid revisions have no drawable native ranges.
            if (geometry.draws.empty()) return;

            auto& slot = *current;
            const auto* limit = reinterpret_cast<const uint32_t*>(slot.commands + intel::stateOffset);
            const auto clips = geometry.clipChanges + geometry.restoreClip;
            const auto fixed = intel::hudBeginDwords + intel::hudEndDwords +
                (slot.hudReady ? 0 : intel::textureInvalidateDwords) + Transport::endDwords;
            const auto directSpace = fixed + clips * intel::hudClipDwords + geometry.draws.size() * intel::drawDwords;
            const auto index = static_cast<unsigned>(&slot - slots.data());
            const auto& crop = geometry.damage;
            const auto cacheWidth = crop.right - crop.left;
            const auto cacheHeight = crop.bottom - crop.top;
            // A single source draw can preserve direct blending without adding a composition pass.
            bool cached = geometry.draws.size() > 1 && cacheWidth && cacheHeight &&
                cacheWidth <= cacheSurfaceWidth && cacheHeight <= cacheSurfaceHeight;
            const bool refresh = slot.cacheRevision != revision;
            const auto available = limit - next;
            // The cache follows a fixed memory budget and may fall back to the direct overlay.
            if (cached) {
                const auto missSpace = intel::hudCacheClearDwords +
                    geometry.draws.size() * (intel::hudClipDwords + intel::drawDwords);
                const auto cacheSpace = fixed + intel::hudCacheComposeDwords + (refresh ? missSpace : 0);
                cached = available >= static_cast<std::ptrdiff_t>(cacheSpace) && allocateHudCache(slot, index);
            }
            // A bind wait error still owns its sync file and must propagate to Present.
            if (slot.fence >= 0) return;
            // Do not spill application commands to stage an optional overlay.
            if (!cached && available < static_cast<std::ptrdiff_t>(directSpace)) return;
            // The shader always samples an immutable coverage atlas when rasterizing geometry.
            if ((!cached || refresh) && !prepareHudAtlas(frame, index)) return;
            const auto vertexBytes = geometry.vertices.size() * sizeof(intel::HudRenderVertex);
            const auto indexBytes = geometry.indices.size() * sizeof(uint16_t);
            const auto indexOffset = (vertexBytes + 63u) & ~size_t(63);
            const auto geometryAddress = hudAddress(index) + hudAtlasBytes;
            // Cache hits bypass all vertex and index uploads.
            if (!cached || refresh) uploadHudGeometry(slot, revision, vertexBytes, indexBytes, indexOffset, cached);

            // Draw directly when an eligible cache image is unavailable.
            if (!cached) {
                intel::beginHud(next, index, geometryAddress, vertexBytes,
                                geometryAddress + indexOffset, indexBytes, queuedCull, intel::HudTarget::application);
                emitHudGeometry(false);
                // Restore the application's clip only if the direct overlay changed it.
                if (geometry.restoreClip) intel::clipHud(next, 0, 0, width, height);
            } else {
                // Rasterize into the slot-local cache only on a geometry revision change.
                if (refresh) {
                    intel::prepareHudCache(slot.commands, crop.left, crop.top, cacheWidth, cacheHeight,
                                           cacheSurfaceWidth, cacheSurfaceHeight);
                    intel::clearHudCache(next, index, slot.address, cacheWidth, cacheHeight, queuedCull);
                    intel::beginHud(next, index, geometryAddress, vertexBytes,
                                    geometryAddress + indexOffset, indexBytes, D3DCULL_NONE, intel::HudTarget::cache);
                    emitHudGeometry(true);
                    slot.cacheRevision = revision;
                }
                intel::composeHudCache(next, index, slot.address, width, height,
                                       refresh ? D3DCULL_NONE : queuedCull, refresh);
            }
            intel::endHud(next, index, slot.address + intel::vertexOffset, queuedCull, queuedTextured, queuedSampler);
            programmablePixelShader = false;
            queuedPixelShader = 0;
            queuedBlend = 0;
            queuedColorWrites = true;
            queuedDiffuseAlpha = false;
            slot.hudDirty.unite(geometry.damage);
            ++stats.hudFrames;
        }
    }

    /** Reports whether this draw changes the active shader or uses a different sampler. */
    private:bool textureStateChanges(bool textured, unsigned sampler, bool diffuseAlpha) const {
        return queuedTextured != textured || (textured && queuedSampler != sampler) ||
               queuedDiffuseAlpha != diffuseAlpha;
    }

    /** Counts raster, depth and sampler state required by the next draw. */
    private:unsigned drawStateDwords(D3DCULL cull, bool textured, unsigned sampler, uint32_t blend,
                                    bool depthFits, bool color = true) const {
        const bool diffuseAlpha = blend && !textured;
        // A slot spill or render-target change can make the next blend entry batch-local.
        unsigned blendDwords = 0;
        if constexpr (!Encoder::legacy) {
            blendDwords = blend ? blendStateDwords + Encoder::textureInvalidateDwords :
                          (queuedBlend || color != queuedColorWrites) ? blendStateDwords : 0;
        }
        return blendDwords + (cull != queuedCull ? Encoder::rasterDwords : 0) +
               (depthSize ? Encoder::depthStateDwords : 0) +
               (!Encoder::legacy && depthSize && depthFits != queuedDepthSurface ? depthSurfaceDwords : 0) +
               (programmablePixelShader || textureStateChanges(textured, sampler, diffuseAlpha) ? Encoder::textureStateDwords : 0);
    }

    /** Records state in draw order, keeping color-only sample draws on their existing path. */
    private:void drawState(D3DCULL cull, bool depth, bool clear, bool color,
                           bool textured, unsigned sampler, bool depthFits, uint32_t blend = 0,
                           bool programmable = false) {
        // The render queue retains cull state between batches.
        if (cull != queuedCull) {
            Encoder::emitCull(next, cull);
            queuedCull = cull;
        }
        // A depth swap chain may alternate between clears and depth-tested draws.
        if (depthSize) {
            if constexpr (Encoder::legacy) {
                Encoder::emitDepthState(next, depth, clear, color);
            } else {
                // The draw area must exclude an incompatible depth surface even with the test disabled.
                if (depthFits != queuedDepthSurface) {
                    const uint64_t address = depthFits ? slots.front().address + intel::batchSize + imageSize : 0;
                    emitDepthSurface(next, address, width, height, depthPitch, depthRows, depthFormat);
                    queuedDepthSurface = depthFits;
                }
                Encoder::emitDepthState(next, depth, clear);
            }
        }
        if constexpr (!Encoder::legacy) {
            // Emit one immutable descriptor for a new blend key in this batch.
            if (blend && blend != queuedBlend) {
                const auto slot = static_cast<unsigned>(current - slots.data());
                queuedBlendOffset = writeBlendState(next, slots.front().commands, slot,
                                                    current->blendStateCount++, blend);
            }
            // Depth state changes do not disturb the ordered blend state.
            if (blend != queuedBlend || color != queuedColorWrites) {
                emitBlendState(next, queuedBlendOffset, blend, color);
                queuedBlend = blend;
                queuedColorWrites = color;
            }
        }
        // State is ordered across slot submissions on the same render queue.
        const bool diffuseAlpha = blend && !textured;
        if (!programmable && (programmablePixelShader || textureStateChanges(textured, sampler, diffuseAlpha))) {
            if constexpr (Encoder::legacy) {
                Encoder::emitTexturePipeline(next, textured, sampler);
            } else {
                Encoder::emitTexturePipeline(next, textured, sampler, diffuseAlpha);
            }
            queuedTextured = textured;
            queuedSampler = sampler;
            queuedDiffuseAlpha = diffuseAlpha;
            programmablePixelShader = false;
            queuedPixelShader = 0;
        }
    }

    /** Issues a draw referencing the newly staged triangle-list vertices. */
    private:void draw(unsigned count) {
        Encoder::emitDraw(next, usedVertices, count);
        usedVertices += count;
    }

    /** Submits a batch with the objects referenced by its GPU addresses. */
    private:bool execute(FrameSlot& slot, uint64_t address) {
        return transport.execute(slot, slots.front(), address);
    }

    /** Queues the recorded commands and counts a successfully submitted final chunk. */
    private:bool submit(FrameSlot& slot, bool final) {
        if (adapter.renderTriangles) {
            // Gen6 needs a post-sync write to a slot-local word before its cache flush.
            if constexpr (Encoder::legacy) {
                Encoder::endRenderBatch(next, slot.address + intel::batchSize + imageSize - adapter.pageSize);
            } else {
                transport.endRenderBatch(next);
            }
        } else {
            *next++ = batchBufferEnd;
        }
        if (!execute(slot, slot.address + (adapter.renderTriangles ? intel::frameBatchOffset : 0))) {
            return false;
        }
        slot.colorImagesSubmitted = slot.colorImageCount != 0;
        slot.submission = ++submissions;
        if (final) {
            slot.frame = ++stats.submitted;
        }
        return true;
    }

    /** Imports DMA-BUF when available or binds a GTK texture to the mapped image's lifetime. */
    private:GdkTexture* makeTexture(FrameSlot& slot, GtkPicture* picture, bool lease,
                                    bool& dmaBufEnabled) {
        const uint64_t modifier = tiled ? I915_FORMAT_MOD_Y_TILED : DRM_FORMAT_MOD_LINEAR;
        // Queued COPY snapshots are linear and use their existing mapping for GTK upload.
        if (auto* texture = queuesCopies ? nullptr : presenter.import(slot.image, picture, width, height, pitch,
                                                                       modifier, lease, dmaBufEnabled)) {
            ++stats.dmabuf;
            stats.tiled += tiled;
            return texture;
        }

        GBytes* bytes;
        const size_t size = size_t(pitch) * height;
        // The mapped fallback needs linear scanlines.
        if (tiled) {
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
        } else {
            bool mapped = false;
            bytes = d3d9_native::linearImageBytes(slot.image, size, lease, mapped);
            stats.mapped += mapped;
            stats.copied += !mapped;
        }
        auto* texture = d3d9_native::memoryTexture(width, height, pitch, bytes);
        g_bytes_unref(bytes);
        return texture;
    }

    private:int fd;
    private:const typename Transport::Adapter& adapter;
    private:FrameStats& stats;
    private:bool tiled;
    private:D3DFORMAT depthFormat;
    private:d3d9_native::FramePresenter presenter;
    private:size_t imageSize = 0;
    private:size_t depthSize = 0;
    private:uint64_t textureAddressBase = textureBaseAddress;
    private:unsigned depthPitch = 0;
    private:unsigned depthRows = 0;
    private:Damage depthDirty{};
    private:float clearDepthValue = 0;
    private:bool hasClearDepth = false;
    private:unsigned char* sharedTexturePixels = nullptr;
    private:size_t sharedTextureSize = 0;
    private:uint32_t sharedTextureHandle = 0;
    private:uint64_t sharedTextureIdentity = 0;
    private:uint64_t sharedTextureRevision = 0;
    private:D3DCULL queuedCull = D3DCULL_CCW;
    private:bool queuedTextured = false;
    private:unsigned queuedSampler = 0;
    private:bool queuedDiffuseAlpha = false;
    private:uint32_t queuedBlend = 0;
    private:bool queuedColorWrites = true;
    private:unsigned queuedBlendOffset = 0;
    private:static constexpr unsigned vertexOffset = Encoder::legacy ? intel::legacyVertexOffset : intel::vertexOffset;
    private:static constexpr unsigned vertexCapacity = Encoder::legacy ? intel::legacyVertexCapacity : intel::vertexCapacity;
    private:bool programmablePixelShader = false;
    private:uint64_t queuedPixelShader = 0;
    private:uint64_t queuedPixelConstants = 0;
    private:unsigned queuedPixelOutputs = 0;
    private:const RenderTarget* queuedPixelTarget = nullptr;
    private:std::array<const RenderTarget*, 2> queuedPixelAuxiliary{};
    private:uint64_t evaluatedPixelShader = 0;
    private:uint64_t evaluatedPixelConstants = 0;
    private:PixelColors evaluatedPixelColors{};
    private:Transport transport;
    private:std::vector<FrameSlot> slots;
    private:std::vector<std::shared_ptr<RenderTarget>> renderTargets;
    private:std::shared_ptr<const RenderTarget> colorTarget;
    private:struct SplitClear {
        const RenderTarget* target = nullptr;
        const uint32_t* end = nullptr;
        uint64_t submission = 0;
        uint64_t value = 0;
    } splitClear;
    private:bool colorTargetFitsDepth = true;
    private:bool queuedDepthSurface = true;
    private:const RenderTarget* boundTarget = nullptr;
    private:const RenderTarget* boundSample = nullptr;
    private:bool colorBindingsChanged = false;
    private:FrameSlot* current = nullptr;
    private:uint32_t* next = nullptr;
    private:std::unique_ptr<odx::gpu::MangoHud> hud;
    private:HudGeometry hudGeometry;
    private:unsigned cacheSurfaceWidth = 0;
    private:unsigned cacheSurfacePitch = 0;
    private:unsigned cacheSurfaceHeight = 0;
    private:unsigned usedVertices = 0;
    private:uint64_t submissions = 0;
    private:uint64_t published = 0;
#ifdef OPENDX_WINE_X11
    private:std::unique_ptr<odx::wine::X11Present> x11;
    private:FrameSlot* lastSubmission = nullptr;
#endif
    private:GtkPicture* requestedPicture = nullptr;
    private:bool* enableDmabuf = nullptr;
};

#ifdef OPENDX_WINE
/** Chooses a zero-copy X11 swap chain when Wine exposes a usable native window. */
template<class Transport, class Encoder>
std::unique_ptr<IntelSwapchain<Transport, Encoder>> makeWineSwapchain(int fd,
    const typename Transport::Adapter& adapter, unsigned width, unsigned height, FrameStats& stats,
    bool copyBackbuffer, D3DFORMAT depthFormat, odx::wine::Frame& window) {
    using Chain = IntelSwapchain<Transport, Encoder>;
#ifdef OPENDX_WINE_X11
    if (window.x11.xid) {
        auto presenter = odx::wine::X11Present::open(window.x11, width, height);
        // Prefer the same Intel layout used by the native Wayland path.
        if (presenter) {
            const bool tiled = Transport::supportsTiling && adapter.renderTriangles &&
                presenter->supports(I915_FORMAT_MOD_Y_TILED);
            auto chain = std::make_unique<Chain>(fd, adapter, width, height, stats, tiled,
                                                 copyBackbuffer, depthFormat);
            // An incompatible server or import leaves the fallback available.
            if (chain->initialize() && chain->attachX11(std::move(presenter))) {
                window.direct = true;
                return chain;
            }
        }
    }
#endif
    auto chain = std::make_unique<Chain>(fd, adapter, width, height, stats, false,
                                         copyBackbuffer, depthFormat);
    if (!chain->initialize()) return {};
    window.direct = false;
    return chain;
}
#endif

/** Resolves the drawable dimensions and checks the implemented swap-chain settings. */
HRESULT getBackbufferSize(HWND window, const D3DPRESENT_PARAMETERS& parameters,
                          unsigned& width, unsigned& height) {
    RECT client{};
#ifdef OPENDX_WINE
    if (!window || !parameters.BackBufferWidth || !parameters.BackBufferHeight || !parameters.Windowed ||
#else
    if (!GetClientRect(window, &client) || !parameters.Windowed ||
#endif
        (parameters.hDeviceWindow && parameters.hDeviceWindow != window) ||
        (parameters.SwapEffect != D3DSWAPEFFECT_DISCARD &&
         parameters.SwapEffect != D3DSWAPEFFECT_COPY) ||
        parameters.BackBufferCount > 1 ||
        parameters.MultiSampleType != D3DMULTISAMPLE_NONE ||
        !odx_d3d9_windowed_backbuffer(parameters.BackBufferFormat)) {
        return D3DERR_INVALIDCALL;
    }

    width = parameters.BackBufferWidth ? parameters.BackBufferWidth : client.right;
    height = parameters.BackBufferHeight ? parameters.BackBufferHeight : client.bottom;
    return width && height && width <= maxDimension && height <= maxDimension
        ? D3D_OK : D3DERR_INVALIDCALL;
}

template<class Transport, class Encoder = Gen12Encoder>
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
        result = reset(window, parameters, parameters.BackBufferWidth, parameters.BackBufferHeight);
        if (FAILED(result)) {
            return result;
        }

#ifdef OPENDX_WINE
        this->window = window;
#else
        this->window = GTK_WIDGET(g_object_ref(window));
        picture = GTK_PICTURE(g_object_ref_sink(gtk_picture_new()));
        gtk_picture_set_can_shrink(picture, TRUE);
        opendx_set_window_presenter(window, GTK_WIDGET(picture));
        tick = gtk_widget_add_tick_callback(GTK_WIDGET(picture), onTick, this, nullptr);
#endif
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
        // Report completed GPU work and window publications from the regular renderer.
        printHudStats(stats);
        if (fd >= 0 && std::getenv("OPENDX_DRM_STATS")) {
            printAdapter(fd, Transport::name);
            g_printerr("OpenDX %s: submitted=%" PRIu64 " completed=%" PRIu64
                       " waits=%" PRIu64 " wait_ns=%" PRIu64 " published=%" PRIu64
                       " dmabuf=%" PRIu64 " mapped=%" PRIu64 " copied=%" PRIu64
                       " tiled=%" PRIu64 "\n",
                       Transport::name, stats.submitted, stats.completed, stats.waits, stats.waitNanoseconds,
                       stats.published, stats.dmabuf, stats.mapped, stats.copied, stats.tiled);
        }
    }

#ifdef OPENDX_WINE
    /** Verifies completion of all Wine D3D9 work already submitted to the render queue. */
    public:HRESULT waitForWine() override {
        if (!healthy || !swapchain) return D3DERR_DEVICELOST;
        const auto result = swapchain->finishWine();
        healthy = SUCCEEDED(result);
        return result;
    }
#endif

    /** Reports GPU fence failures as recoverable device loss. */
    public:HRESULT cooperativeLevel() const override {
        healthy = healthy && swapchain->collect();
        return healthy ? D3D_OK : D3DERR_DEVICENOTRESET;
    }

    /** Builds a complete replacement before releasing the previous swap chain. */
    public:HRESULT reset(HWND window, const D3DPRESENT_PARAMETERS& parameters,
                         UINT& width, UINT& height) override {
        // Default-pool renderable textures must be released before replacing their VM.
        if (swapchain && swapchain->hasLiveRenderTargets()) return D3DERR_INVALIDCALL;
        const HRESULT result = getBackbufferSize(window, parameters, width, height);
        if (FAILED(result)) {
            return result;
        }
        const bool copyBackbuffer = parameters.SwapEffect == D3DSWAPEFFECT_COPY;
        const bool depth = parameters.EnableAutoDepthStencil != FALSE;
        const auto depthFormat = depth ? parameters.AutoDepthStencilFormat : D3DFMT_UNKNOWN;
        // An unencodable surface can use the software device at creation time.
        if (width > Encoder::dimensionLimit || height > Encoder::dimensionLimit) {
            return E_NOTIMPL;
        }
        // The ordered Intel queue already retains its shared depth attachment across Present.
        if (depth && (!Transport::supportsDepth || !adapter.renderTriangles ||
                      (depthFormat != D3DFMT_D24X8 && depthFormat != D3DFMT_D16))) {
            return D3DERR_INVALIDCALL;
        }
        try {
#ifdef OPENDX_WINE
            auto replacement = makeWineSwapchain<Transport, Encoder>(fd, adapter, width, height, stats,
                copyBackbuffer, depthFormat, *reinterpret_cast<odx::wine::Frame*>(window));
            if (!replacement) {
#else
            // Bound the extra presentation storage using the Intel queue's existing size limit.
            const bool queueCopies = copyBackbuffer && !Encoder::legacy && adapter.renderTriangles &&
                size_t(renderPitch(width, false)) * height <= expandedQueueImageLimit;
            auto replacement = std::make_unique<IntelSwapchain<Transport, Encoder>>(fd, adapter, width, height, stats,
                !copyBackbuffer && Transport::supportsTiling && adapter.renderTriangles && dmaBufEnabled &&
                    supportsTiledTarget(GTK_WIDGET(window)), copyBackbuffer, depthFormat, queueCopies);
            if (!replacement->initialize()) {
#endif
                healthy = false;
                return E_FAIL;
            }
            if (swapchain && healthy) {
                swapchain->drain();
            }
            if (picture) {
                gtk_picture_set_paintable(picture, nullptr);
            }
            replacement->enableHud(9, swapchain.get());
            swapchain = std::move(replacement);
        } catch (const std::bad_alloc&) {
            healthy = false;
            return E_OUTOFMEMORY;
        }
        blend = {};
        supportsBlend = !Encoder::legacy && adapter.renderTriangles;
        renderTargetCount = supportsBlend ? odx_d3d9_gen12_render_targets : 1;
        healthy = true;
        return D3D_OK;
    }

    /** Records a full color clear for the current frame. */
    public:HRESULT clear(DWORD flags, D3DCOLOR color, float depth) override {
        return recordClear(flags, color, depth, nullptr);
    }

    /** Records a clear limited to the current viewport, preserving the surrounding pixels. */
    public:HRESULT clearViewport(DWORD flags, D3DCOLOR color, float depth, const D3DVIEWPORT9& region) override {
        return recordClear(flags, color, depth, &region);
    }

    /** Records a clear over the selected color attachments and the shared depth surface. */
    private:HRESULT recordClear(DWORD flags, D3DCOLOR color, float depth, const D3DVIEWPORT9* region) {
        if constexpr (!Encoder::legacy) {
            // The auxiliary passes are only needed when a color clear has enabled secondary slots.
            if (auxiliaryTargetMask && (flags & D3DCLEAR_TARGET)) {
                healthy = healthy && swapchain->clearMultiple(flags, color, depth, region,
                                                              auxiliaryTargetMask, auxiliaryTargets);
                return healthy ? D3D_OK : D3DERR_DEVICELOST;
            }
        }
        healthy = healthy && swapchain->clear(flags, color, depth, region);
        return healthy ? D3D_OK : D3DERR_DEVICELOST;
    }

    /** Reports whether this adapter has the supported native sampler pipeline. */
    public:bool supportsTextures() const override {
        return Transport::supportsTextures && adapter.renderTriangles;
    }

    /** Allocates GPU-only color texture storage on the Gen12 encoder. */
    public:HRESULT createRenderTarget(D3D9TextureData& texture) override {
        if constexpr (Encoder::legacy) return D3DERR_NOTAVAILABLE;
        // Copy-only adapters lack the render pipeline required by the texture.
        if (!supportsTextures()) return D3DERR_NOTAVAILABLE;
        if (!healthy) return D3DERR_DEVICELOST;
        const HRESULT result = swapchain->createRenderTarget(texture);
        healthy = result != D3DERR_DEVICELOST;
        return result;
    }

    /** Records which texture the next GPU color operations should use. */
    public:void setRenderTarget(const D3D9TextureData* texture) override {
        if constexpr (!Encoder::legacy) swapchain->setRenderTarget(texture);
    }

    /** Compiles supported D3D9 bytecode for the Gen12 render engine without GPU or window operations. */
    public:HRESULT compilePixelShader(const D3D9PixelShaderBytecode& bytecode,
                                      std::unique_ptr<D3D9PixelShaderExecutable>& executable) override {
        if constexpr (Encoder::legacy) return D3DERR_NOTAVAILABLE;
        if (!adapter.renderTriangles) return D3DERR_NOTAVAILABLE;
        return PixelShader::compile(bytecode, executable);
    }


    /** Records a triangle list while the caller's UP storage is valid. */
    public:HRESULT drawTriangles(const void* vertices, UINT count, UINT stride,
                                 D3DCULL cull, bool depth, const D3D9TextureData* texture,
                                 unsigned sampler) override {
        if (!healthy) {
            return D3DERR_DEVICELOST;
        }
        const auto blendKey = Encoder::legacy ? 0 : blend.key(*alphaBlendEnabled);
        const HRESULT result = swapchain->drawTriangles(vertices, count, stride, cull, depth, texture, sampler,
                                                        0.5f, nullptr, 20, blendKey, this);
        healthy = result != D3DERR_DEVICELOST;
        return result;
    }

    /** Gathers indexed vertices directly into the recorder's mapped buffer. */
    public:HRESULT drawIndexedTriangles(const D3D9IndexedTriangles& input, D3DCULL cull, bool depth,
                                        const D3D9TextureData* texture, unsigned sampler) override {
        // A lost device cannot accept any staging or GPU commands.
        if (!healthy) return D3DERR_DEVICELOST;
        const auto* indices = static_cast<const unsigned char*>(input.indices);
        const auto blendKey = Encoder::legacy ? 0 : blend.key(*alphaBlendEnabled);
        const HRESULT result = input.shortIndices
            ? swapchain->template drawTriangles<uint16_t>(input.vertices, input.count, input.stride, cull,
                depth, texture, sampler, 0.5f, indices, input.uvOffset, blendKey, this)
            : swapchain->template drawTriangles<uint32_t>(input.vertices, input.count, input.stride, cull,
                depth, texture, sampler, 0.5f, indices, input.uvOffset, blendKey, this);
        healthy = result != D3DERR_DEVICELOST;
        return result;
    }

    /** Submits the frame to the GPU before accepting another frame's commands. */
    public:HRESULT present(HWND destination) override {
        if (destination != window) {
            return E_NOTIMPL;
        }
#ifdef OPENDX_WINE
        if (!healthy) {
#else
        if (!healthy || !gtk_widget_get_parent(GTK_WIDGET(picture))) {
#endif
            return D3DERR_DEVICELOST;
        }
#ifdef OPENDX_WINE
        HRESULT result = swapchain->present();
        // Only a submitted frame has a completed pixel image to hand back to PE.
        if (result == D3D_OK) result = swapchain->presentToWine(*reinterpret_cast<const odx::wine::Frame*>(window));
#else
        HRESULT result = swapchain->present();
        // The frame clock publishes queued snapshots after their render fence signals.
        if (result == D3D_OK && swapchain->copyBackbuffer && !swapchain->queuesCopies &&
            (!swapchain->drain() || !swapchain->requestPublish(picture, dmaBufEnabled))) {
            result = D3DERR_DEVICELOST;
        }
#endif
        healthy = SUCCEEDED(result);
        // Only a real frame contributes to the HUD frame timing.
        if (result == D3D_OK) swapchain->hudPresented();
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
    private:std::unique_ptr<IntelSwapchain<Transport, Encoder>> swapchain;
    private:HWND window = nullptr;
    private:GtkPicture* picture = nullptr;
    private:guint tick = 0;
    private:mutable bool healthy = false;
    private:bool dmaBufEnabled = true;
};

} // namespace

/** Creates a windowed Intel HAL device and transfers ownership to the caller on success. */
template<class Transport, class Encoder = Gen12Encoder>
HRESULT createDevice(int adapterFd, D3DDEVTYPE type, HWND focusWindow, DWORD behavior,
                                   D3DPRESENT_PARAMETERS* parameters, IDirect3DDevice9** output) {
    HWND window = parameters->hDeviceWindow ? parameters->hDeviceWindow : focusWindow;
    if (type != D3DDEVTYPE_HAL || !window) {
        return D3DERR_INVALIDCALL;
    }

    std::unique_ptr<IDirect3DDevice9> device(new (std::nothrow) IDirect3DDevice9());
    std::unique_ptr<IntelDevice<Transport, Encoder>> backend(new (std::nothrow) IntelDevice<Transport, Encoder>());
    if (!device || !backend) {
        return E_OUTOFMEMORY;
    }
    HRESULT result = backend->initialize(adapterFd, window, *parameters);
    if (FAILED(result)) {
        return result;
    }

    // Intel sampling is available only on the hardware triangle path.
    const bool hardwareRaster = backend->supportsTextures();
    D3D9DeviceBackend::attach(*device, window, backend.release(), behavior, *parameters, hardwareRaster);
    *output = device.release();
    return D3D_OK;
}

} // namespace intel
