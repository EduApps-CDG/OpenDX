#pragma once

#include "../device_backend.hpp"
#include "../native/present.hpp"
#include "../../opendx/win32_window.hpp"
#include "../../opendx/gpu/mangohud.hpp"
#include "render.hpp"

#include <winuser.h>

#include <xf86drm.h>
#include <drm_fourcc.h>
#include <linux/sync_file.h>

#include <algorithm>
#include <array>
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

struct FrameSlot {
    uint64_t address = 0;
    uint32_t commandsHandle = 0;
    uint32_t imageHandle = 0;
    uint32_t sceneHandle = 0;
    uint32_t depthHandle = 0;
    size_t depthSize = 0;
    unsigned char* texturePixels = nullptr;
    uint32_t textureHandle = 0;
    uint64_t textureAddress = 0;
    uint64_t textureIdentity = 0;
    uint64_t textureRevision = 0;
    unsigned char* hudPixels = nullptr;
    uint32_t hudHandle = 0;
    bool hudReady = false;
    bool hudLocalCoordinates = false;
    uint32_t cacheHandle = 0;
    bool cacheAttempted = false;
    bool cacheReady = false;
    uint64_t cacheRevision = 0;
    uint64_t hudRevision = 0;
    bool hudTimestamp = false;
    bool compositionTimestamp = false;
    bool sceneTimestamp = false;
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
    unsigned profileMarkers = 0;
};

struct HudStats {
    uint64_t updates = 0, preparations = 0;
    uint64_t triangles = 0, providerDraws = 0, draws = 0, clips = 0;
    uint64_t vertexCopies = 0, vertexBytes = 0, indexBytes = 0, atlasBytes = 0, commandBytes = 0;
    uint64_t renderNs = 0, prepareNs = 0, presentNs = 0, bindWaitNs = 0;
    uint64_t gpuSamples = 0, gpuTicks = 0;
    uint64_t compositionSamples = 0, compositionTicks = 0;
    uint64_t colorClearPixels = 0, splitClears = 0;
    uint64_t clearNs = 0, emitNs = 0, submitNs = 0, execNs = 0, exportNs = 0, collectNs = 0;
    uint64_t blockedWaits = 0, sceneSamples = 0, sceneTicks = 0;
    uint64_t cacheBuilds = 0, cacheHits = 0;
    uint32_t gpuHz = 0;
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
    HudStats hud;
    uint64_t profileFrames = 0;
    uint64_t profileClear = 0;
    uint64_t profileSecondClear = 0;
    uint64_t profileDraw = 0;
};

/** Times CPU stages only during the opt-in diagnostic run. */
class HudTimer {
    public:explicit HudTimer(uint64_t* total)
        : total(total), start(total ? Clock::now() : Clock::time_point{}) {}

    /** Adds the elapsed time to the active diagnostic counter. */
    public:~HudTimer() {
        // Benchmark runs skip clock reads for both ends of this interval.
        if (total) *total += std::chrono::duration_cast<std::chrono::nanoseconds>(Clock::now() - start).count();
    }

    private:using Clock = std::chrono::steady_clock;
    private:uint64_t* total;
    private:Clock::time_point start;
};

/** Reports the same HUD diagnostics for D3D9 and D3D12 after retiring GPU fences. */
void printHudStats(const FrameStats& stats) {
    // Preserve the original frame counter for DRM diagnostics.
    if (stats.hudFrames && std::getenv("OPENDX_DRM_STATS")) {
        g_printerr("OpenDX MangoHud: gpu_frames=%" PRIu64 "\n", stats.hudFrames);
    }
    // Profiling adds periodic timestamp packets, so it is separate from FPS measurements.
    if (!std::getenv("OPENDX_XE_HUD_PROFILE")) return;
    const auto& hud = stats.hud;
    g_printerr("OpenDX MangoHud profile: frames=%" PRIu64 " updates=%" PRIu64 " preparations=%" PRIu64
               " triangles=%" PRIu64 " provider_draws=%" PRIu64 " draws=%" PRIu64 " clips=%" PRIu64
               " vertex_copies=%" PRIu64 " vertex_bytes=%" PRIu64 " index_bytes=%" PRIu64 " atlas_bytes=%" PRIu64
               " command_bytes=%" PRIu64 " render_ns=%" PRIu64 " prepare_ns=%" PRIu64
               " present_ns=%" PRIu64 " bind_wait_ns=%" PRIu64 " gpu_samples=%" PRIu64
               " gpu_ticks=%" PRIu64 " gpu_hz=%u compose_samples=%" PRIu64 " compose_ticks=%" PRIu64
               " color_clear_pixels=%" PRIu64 " fence_waits=%" PRIu64 " fence_wait_ns=%" PRIu64 "\n",
               stats.hudFrames, hud.updates, hud.preparations, hud.triangles, hud.providerDraws,
               hud.draws, hud.clips, hud.vertexCopies, hud.vertexBytes, hud.indexBytes, hud.atlasBytes, hud.commandBytes,
               hud.renderNs, hud.prepareNs, hud.presentNs, hud.bindWaitNs, hud.gpuSamples, hud.gpuTicks,
               hud.gpuHz, hud.compositionSamples, hud.compositionTicks, hud.colorClearPixels,
               stats.waits, stats.waitNanoseconds);
    g_printerr("OpenDX Xe stages: clear_ns=%" PRIu64 " hud_emit_ns=%" PRIu64 " submit_ns=%" PRIu64
               " exec_ns=%" PRIu64 " export_ns=%" PRIu64 " collect_ns=%" PRIu64
               " blocking_waits=%" PRIu64 " split_clears=%" PRIu64 " scene_samples=%" PRIu64
               " scene_ticks=%" PRIu64 " cache_builds=%" PRIu64 " cache_hits=%" PRIu64 "\n",
               hud.clearNs, hud.emitNs, hud.submitNs, hud.execNs, hud.exportNs, hud.collectNs,
               hud.blockedWaits, hud.splitClears, hud.sceneSamples, hud.sceneTicks, hud.cacheBuilds, hud.cacheHits);
}

/** Reports sampled clear stages only after the corresponding Xe fences have completed. */
void printClearProfile(const FrameStats& stats, const char* driver) {
    // The first and second markers correspond to separate color and depth clears when present.
    if (stats.profileFrames) {
        g_printerr("OpenDX %s profile: frames=%" PRIu64 " clear_ticks=%" PRIu64
                   " second_clear_ticks=%" PRIu64 " draw_ticks=%" PRIu64 "\n",
                   driver, stats.profileFrames, stats.profileClear, stats.profileSecondClear, stats.profileDraw);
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
                                       unsigned depthRows, uint64_t) {
        intel::preparePipeline(mapping, address, width, height, depthAddress, depthPitch, depthRows);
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
                       FrameStats& stats, bool tiled, bool depth)
        : width(width), height(height), pitch(renderPitch(width, tiled)),
          fd(fd), adapter(adapter), stats(stats), tiled(tiled), transport(fd) {
        const auto rows = tiled ? (height + tileHeight - 1) / tileHeight * tileHeight : height;
        const size_t pixels = size_t(pitch) * rows;
        imageSize = (pixels + adapter.pageSize - 1) / adapter.pageSize * adapter.pageSize;
        // The optional Xe experiment renders the scene and presentation into separate images.
        if constexpr (requires { adapter.timestampFrequency; }) {
            const auto* clearMode = std::getenv("OPENDX_XE_HUD_CLEAR");
            splitHudClear = !clearMode || std::strcmp(clearMode, "union") != 0;
            const auto* mode = std::getenv("OPENDX_XE_HUD_COMPOSITION");
            separateComposition = adapter.pciId == 0xa780 && adapter.renderTriangles &&
                                  mode && std::strcmp(mode, "present") == 0 && odx::gpu::MangoHud::available();
            const auto* cache = std::getenv("OPENDX_XE_HUD_CACHE");
            cacheHud = !separateComposition && (!cache || std::strcmp(cache, "0") != 0);
            // A fixed per-slot image keeps the render and sampler pitches identical across revisions.
            if (cacheHud) {
                cacheSurfaceWidth = std::min(width, 1024u);
                cacheSurfacePitch = (cacheSurfaceWidth * 8 + 63u) & ~63u;
                cacheSurfaceHeight = std::min(height, unsigned(hudCacheBytes / cacheSurfacePitch));
            }
        }
        // Reserve a GGTT-visible page outside the Gen6 color surface for PIPE_CONTROL.
        if constexpr (Encoder::legacy) {
            imageSize += adapter.pageSize;
        }
        // Both Intel encoders use Y tiling for their depth surfaces.
        if (depth) {
            depthPitch = renderPitch(width, true);
            depthRows = (height + tileHeight - 1) / tileHeight * tileHeight;
            const size_t bytes = size_t(depthPitch) * depthRows;
            depthSize = (bytes + adapter.pageSize - 1) / adapter.pageSize * adapter.pageSize;
            // The existing timestamp probes use the Gen12 packet layout.
            if constexpr (!Encoder::legacy) {
                profileMode = std::getenv("OPENDX_XE_CLEAR_PROFILE");
                profileFullClear = profileMode && std::strcmp(profileMode, "full") == 0;
            }
        }
    }

    /** Enables the optional Direct3D overlay on the validated Xe-LP adapter. */
    public:void enableHud(uint32_t api, IntelSwapchain* previous = nullptr) {
        // Keep the upstream context and FPS history when Reset replaces the native buffers.
        if (previous && previous->hud) {
            hud = std::move(previous->hud);
            hudProfile = previous->hudProfile;
            return;
        }
        // The dedicated render packets are validated for Xe on the UHD 770.
        if constexpr (requires { adapter.pciId; }) {
            hudProfile = std::getenv("OPENDX_XE_HUD_PROFILE");
            // Xe reports the frequency for the same GT used by the render queue.
            if (hudProfile) stats.hud.gpuHz = adapter.timestampFrequency;
            // Only allocate a session for a supported adapter with a preloaded provider.
            if (adapter.pciId == 0xa780 && adapter.renderTriangles && odx::gpu::MangoHud::available()) {
                try {
                    hud = std::make_unique<odx::gpu::MangoHud>(api, 0x8086, adapter.pciId);
                } catch (const std::bad_alloc&) {
                    // The HUD is optional even when the application opts in.
                }
            }
        }
    }

    /** Updates FPS only after the Direct3D presentation succeeds. */
    public:void hudPresented() const {
        // Fast disabled path for all normal benchmark and rendering runs.
        if (hud) {
            HudTimer timer(hudProfile ? &stats.hud.presentNs : nullptr);
            hud->presented();
        }
    }

    /** Releases the queue and VM before dropping the slots' GEM handles. */
    public:~IntelSwapchain() {
        transport.shutdown();
        // The first revision remains immutable for all frames recorded on this queue.
        if (sharedTexturePixels) {
            munmap(sharedTexturePixels, textureBytes);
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
            // The application target is private to the separate presentation experiment.
            if (slot.sceneHandle) {
                drmCloseBufferHandle(fd, slot.sceneHandle);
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
                first.address + intel::batchSize + imageSize - adapter.pageSize);
            for (unsigned i = 0; i < slots.size(); ++i) {
                auto& slot = slots[i];
                const auto presentAddress = slot.address + intel::batchSize;
                const auto target = separateComposition ? sceneAddress(i) : presentAddress;
                slot.firstPacket = Encoder::prepareFrame(slot.commands, first.commands, i, slot.address,
                    target, width, height, pitch, tiled);
                // The scene stays private while GTK imports only the finished presentation image.
                if (separateComposition) {
                    intel::prepareHudComposition(slot.commands, first.commands, i, presentAddress,
                                                 width, height, pitch, tiled);
                }
            }
            if (!execute(first, first.address) || !wait(first, false)) {
                return false;
            }
        }
        return true;
    }

    /** Records color and depth clears on the same queue as subsequent triangles. */
    public:bool clear(DWORD flags, D3DCOLOR color, float z) {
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

        const bool clearDepth = (flags & D3DCLEAR_ZBUFFER) != 0;
        const bool clearColor = (flags & D3DCLEAR_TARGET) != 0;
        const auto stateDwords = drawStateDwords(D3DCULL_CCW, false, 0);
        // Acquire the slot and guarantee space for the original single-rectangle clear.
        if (!reserve(6, Encoder::drawDwords + stateDwords)) return false;

        HudTimer timer(hudProfile ? &stats.hud.clearNs : nullptr);
        color = 0xff000000u | (color & 0x00ffffffu);
        Damage area{0, 0, width, height};
        Damage second{};
        // The unmodified parts of both attachments still contain their previous clear values.
        if (!profileFullClear &&
            (!clearColor || (current->hasClearColor && current->clearColor == color)) &&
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
            if (splitHudClear && scene.right && hudArea.right && merged > split &&
                merged - split >= std::max<uint64_t>(4096, (merged + 7) / 8) &&
                hasBatchSpace(12, 2 * Encoder::drawDwords + stateDwords)) {
                area = scene;
                second = hudArea;
            }
            // Keep one pixel so even an empty clear records a GPU operation.
            if (!area.right) area = {0, 0, 1, 1};
        }
        // Track the rectangles actually written by this clear.
        if (hudProfile && clearColor) {
            stats.hud.colorClearPixels += area.pixels() + second.pixels();
            stats.hud.splitClears += second.right != 0;
        }
        drawState(D3DCULL_CCW, clearDepth, true, clearColor, false, 0);
        const float depth = clearDepth ? z : 0.0f;
        drawClearRectangle(area, color, depth);
        // Both rectangles share the same clear value, including where they intersect.
        if (second.right) drawClearRectangle(second, color, depth);
        // A sampled frame records at most two clear stages before its final timestamp.
        if (current->profileMarkers && current->profileMarkers < 3) {
            markTimestamp(*current);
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
    public:HRESULT drawTriangles(const void* data, UINT count, UINT stride, D3DCULL cull, bool depth,
                                 const D3D9TextureData* texture, unsigned sampler, float pixelOffset = 0.5f) {
        if (!adapter.renderTriangles) {
            return E_NOTIMPL;
        }

        const auto* source = static_cast<const unsigned char*>(data);
        while (count) {
            const unsigned state = drawStateDwords(cull, texture != nullptr, sampler);
            // Reserve room for a possible texture upload's cache invalidate.
            if (!reserve(3, Encoder::drawDwords + state + (texture ? Encoder::textureInvalidateDwords : 0)) ||
                (texture && !prepareTexture(*texture))) {
                return D3DERR_DEVICELOST;
            }
            const unsigned chunk = std::min(count, intel::vertexCapacity - usedVertices);
            auto* destination = vertices() + usedVertices;
            Damage drawDamage{};
            for (unsigned i = 0; i < chunk; ++i) {
                const auto* vertex = source + size_t(i) * stride;
                float position[4];
                D3DCOLOR color;
                std::memcpy(position, vertex, sizeof(position));
                std::memcpy(&color, vertex + sizeof(position), sizeof(color));
                // Gen6 accepts screen coordinates with reciprocal W. Gen12 divides by W.
                const float scale = Encoder::legacy ? 1.0f : 1.0f / position[3];
                const float w = Encoder::legacy ? position[3] : scale;
                const float x = position[0] + pixelOffset;
                const float y = position[1] + pixelOffset;
                destination[i] = {
                    x * scale, y * scale, position[2] * scale, w,
                    float((color >> 16) & 0xff) / 255.0f,
                    float((color >> 8) & 0xff) / 255.0f,
                    float(color & 0xff) / 255.0f, 1.0f
                };
                // The texture shader reads S/T from the existing diffuse varying.
                if (texture) {
                    float uv[2];
                    std::memcpy(uv, vertex + sizeof(position) + sizeof(color), sizeof(uv));
                    destination[i].red = uv[0];
                    destination[i].green = uv[1];
                }
                // Track only attachments whose clear value is available for reuse.
                if (current->hasClearColor || (depth && hasClearDepth)) {
                    accountForDraw(drawDamage, x, y, position[2], Encoder::legacy ? 1.0f / w : w);
                }
            }
            current->dirty.unite(drawDamage);
            // Depth-disabled draws can only affect the color attachment.
            if (depth && hasClearDepth) {
                depthDirty.unite(drawDamage);
            }
            drawState(cull, depth, false, true, texture != nullptr, sampler);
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
        // Close the application draw interval before recording any display work.
        if (current->profileMarkers >= 2 && hudProfile && hasBatchSpace(0, 2 * intel::timestampDwords)) {
            intel::emitTimestamp(next, current->address + intel::hudSceneTimestampOffset);
            current->sceneTimestamp = true;
        }
        // Match the Vulkan layer's final-target composition using only native Xe render commands.
        if (separateComposition && !composePresentation()) return D3DERR_DEVICELOST;
        // Each application Present still has one final GPU submission and completion fence.
        if (hud) drawHud();
        // A failed atlas-bind wait must not replace a fence the slot still owns.
        if (current->fence >= 0 || !submit(*current, true)) {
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
        // Bind the ordinary present image before adding the optional private scene.
        if (!transport.bindSlot(adapter, slot) || !wait(slot, false)) return false;
        // Only the experimental final pass needs another color GEM object.
        if (!separateComposition) return true;
        auto* scene = transport.allocate(adapter, slot.sceneHandle, imageSize, false);
        // Allocation can fail with the handle still owned by the swapchain.
        if (!scene) return false;
        munmap(scene, imageSize);
        const auto i = static_cast<unsigned>(&slot - slots.data());
        return transport.bindTexture(adapter, slot, slot.sceneHandle, sceneAddress(i), imageSize) && wait(slot, false);
    }

    /** Retires a signalled fence, with negative fence status treated as device loss. */
    private:bool collect(FrameSlot& slot) {
        HudTimer timer(hudProfile ? &stats.hud.collectNs : nullptr);
        sync_file_info info{};
        if (ioctl(slot.fence, SYNC_IOC_FILE_INFO, &info) < 0 || info.status < 0) {
            if constexpr (rendererDiagnostics) g_warning("OpenDX %s: GPU fence failed (status %d)", Transport::name, info.status);
            return false;
        }
        if (info.status > 0) {
            close(slot.fence);
            slot.fence = -1;
            stats.completed += slot.frame != 0;
            // Timestamp writes are visible through the mapped BO after a successful fence.
            if (slot.frame && slot.profileMarkers >= 3) {
                const auto* ticks = reinterpret_cast<const uint64_t*>(slot.commands + intel::timestampOffset);
                const unsigned last = slot.profileMarkers - 1;
                stats.profileClear += uint32_t(ticks[1] - ticks[0]);
                stats.profileSecondClear += last == 3 ? uint32_t(ticks[2] - ticks[1]) : 0;
                stats.profileDraw += uint32_t(ticks[last] - ticks[last - 1]);
                ++stats.profileFrames;
                // The same clear marker precedes the application draws and the HUD.
                if (slot.sceneTimestamp) {
                    const auto* scene = reinterpret_cast<const uint64_t*>(slot.commands + intel::hudSceneTimestampOffset);
                    stats.hud.sceneTicks += uint32_t(*scene - ticks[last - 1]);
                    ++stats.hud.sceneSamples;
                }
            }
            // HUD markers occupy separate words from the application clear profile.
            if (slot.frame && slot.hudTimestamp) {
                const auto* ticks = reinterpret_cast<const uint64_t*>(slot.commands + intel::hudTimestampOffset);
                stats.hud.gpuTicks += uint32_t(ticks[1] - ticks[0]);
                ++stats.hud.gpuSamples;
            }
            // Account only for final-target copies covered by a completed fence.
            if (slot.frame && slot.compositionTimestamp) {
                const auto* ticks = reinterpret_cast<const uint64_t*>(slot.commands + intel::hudCompositionTimestampOffset);
                stats.hud.compositionTicks += uint32_t(ticks[1] - ticks[0]);
                ++stats.hud.compositionSamples;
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
        // Probe readiness only in diagnosis runs so production keeps a single poll.
        int result = hudProfile && backpressure ? poll(&event, 1, 0) : 0;
        if (hudProfile && backpressure && result == 0) ++stats.hud.blockedWaits;
        // A signaled fence can proceed directly to status collection.
        if (result <= 0) {
            do {
                result = poll(&event, 1, 5000);
            } while (result < 0 && errno == EINTR &&
                     std::chrono::steady_clock::now() - started < std::chrono::seconds(5));
        }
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
                current->profileMarkers = 0;
                current->hudTimestamp = false;
                current->sceneTimestamp = false;
                current->compositionTimestamp = false;
                // Only sample every 128th frame to limit perturbation of the queue.
                if (profileMode && (stats.submitted & 127) == 127) {
                    markTimestamp(*current);
                }
                return true;
            }
        }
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
        next = current->firstPacket;
        usedVertices = 0;
        return true;
    }

    /** Checks space without submitting a new GPU batch. */
    private:bool hasBatchSpace(unsigned vertices, unsigned dwords) const {
        const auto* limit = reinterpret_cast<const uint32_t*>(current->commands + intel::stateOffset);
        const unsigned profiling = current->profileMarkers ? 2 * intel::timestampDwords : 0;
        return vertices <= intel::vertexCapacity - usedVertices &&
               limit - next >= dwords + Transport::endDwords + profiling;
    }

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
        return reinterpret_cast<intel::RenderVertex*>(current->commands + intel::vertexOffset);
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
                next = slot.firstPacket;
                usedVertices = 0;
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
            // Defer allocating sampler storage until the first draw that requires it.
            if (!mapping) {
                mapping = transport.allocate(adapter, handle, textureBytes, false);
                if (!mapping || !transport.bindTexture(adapter, slot, handle, address, textureBytes) ||
                    !wait(slot, false)) {
                    return false;
                }
            }
            const unsigned bytes = texture.width * sizeof(D3DCOLOR);
            const bool tiledTexture = shared && !Encoder::legacy;
            const unsigned texturePitch = renderPitch(texture.width, tiledTexture);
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
            Encoder::writeTextureSurface(slots.front().commands, index, address, texture.width,
                                         texture.height, texturePitch, tiledTexture);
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

    /** Returns the page-aligned GPU address for an optional private scene image. */
    private:uint64_t sceneAddress(unsigned slot) const {
        return hudAddress(intel::maxFrameSlots) + slot * imageSize;
    }

    /** Resolves app color onto its separate presentation image using the ordered Xe batch. */
    private:bool composePresentation() {
        const bool sample = hudProfile && (stats.submitted & 127) == 127;
        // Leave space for the copy and retire an earlier application chunk if necessary.
        if (!reserve(0, intel::hudCompositionDwords + (sample ? 2 * intel::timestampDwords : 0))) return false;
        auto& slot = *current;
        const auto index = static_cast<unsigned>(&slot - slots.data());
        // Include the attachment transition and full-frame copy in the diagnostic interval.
        if (sample) intel::emitTimestamp(next, slot.address + intel::hudCompositionTimestampOffset);
        intel::copyHudComposition(next, index, slot.address, queuedCull, queuedTextured, queuedSampler);
        // Complete the sample before the overlay writes to the same presentation attachment.
        if (sample) {
            intel::emitTimestamp(next, slot.address + intel::hudCompositionTimestampOffset + sizeof(uint64_t));
            slot.compositionTimestamp = true;
        }
        return true;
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
        {
            HudTimer timer(hudProfile ? &stats.hud.bindWaitNs : nullptr);
            // The atlas and vertex tail share a single VM binding.
            if (!wait(slot, false)) return false;
        }
        const unsigned atlasPitch = (frame.atlas_width + 63u) & ~63u;
        // Copy the coverage rows into the aligned R8 surface.
        for (unsigned row = 0; row < frame.atlas_height; ++row) {
            std::memcpy(slot.hudPixels + size_t(row) * atlasPitch,
                        frame.atlas + size_t(row) * frame.atlas_width, frame.atlas_width);
        }
        // Count the actual payload, excluding pitch padding.
        if (hudProfile) stats.hud.atlasBytes += size_t(frame.atlas_width) * frame.atlas_height;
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
        // Report host writes to mapped GPU storage, including an upload for each refreshed slot.
        if (hudProfile) {
            ++stats.hud.vertexCopies;
            stats.hud.vertexBytes += vertexBytes;
            stats.hud.indexBytes += indexBytes;
        }
    }

    /** Emits source triangles in provider order with either application or cropped clipping. */
    private:void emitHudGeometry(FrameSlot& slot, bool sample, bool local) {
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
            // The direct-path interval starts after its first clip has been programmed.
            if (sample && &draw == &geometry.draws.front()) {
                intel::emitTimestamp(next, slot.address + intel::hudTimestampOffset);
            }
            intel::drawHudTriangles(next, batch.first, batch.count);
            // Record only the native draws and triangles actually emitted.
            if (hudProfile) {
                ++stats.hud.draws;
                stats.hud.triangles += batch.count / 3;
                stats.hud.clips += draw.changeClip || local;
            }
        }
    }

    /** Emits the HUD into the current Direct3D color attachment without modifying app state. */
    private:void drawHud() {
        // Only instantiate the optional Xe packets for the supported transport.
        if constexpr (requires { adapter.pciId; }) {
            OpenDxHudFrame frame{};
            uint64_t revision = 0;
            {
                HudTimer timer(hudProfile ? &stats.hud.renderNs : nullptr);
                // The provider returns borrowed memory while the revision cache owns the converted data.
                if (!hud->frame(width, height, frame, revision) || !revision) return;
            }
            HudTimer timer(hudProfile ? &stats.hud.prepareNs : nullptr);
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
                // Count source updates and native preparation in diagnostic runs.
                if (hudProfile) {
                    ++stats.hud.updates;
                    ++stats.hud.preparations;
                }
            }
            // Empty and invalid revisions have no drawable native ranges.
            if (geometry.draws.empty()) return;

            auto& slot = *current;
            const auto* limit = reinterpret_cast<const uint32_t*>(slot.commands + intel::stateOffset);
            const bool sample = hudProfile && (stats.submitted & 127) == 127;
            const auto clips = geometry.clipChanges + geometry.restoreClip;
            const auto fixed = intel::hudBeginDwords + intel::hudEndDwords +
                (slot.hudReady ? 0 : intel::textureInvalidateDwords) + Transport::endDwords +
                (slot.profileMarkers >= 2 ? intel::timestampDwords : 0) + (sample ? 2 * intel::timestampDwords : 0);
            const auto directSpace = fixed + clips * intel::hudClipDwords + geometry.draws.size() * intel::drawDwords;
            const auto index = static_cast<unsigned>(&slot - slots.data());
            const auto& crop = geometry.damage;
            const auto cacheWidth = crop.right - crop.left;
            const auto cacheHeight = crop.bottom - crop.top;
            // A single source draw can preserve direct blending without adding a composition pass.
            bool cached = cacheHud && geometry.draws.size() > 1 && cacheWidth && cacheHeight &&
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
            const auto* firstCommand = next;
            // The shader always samples an immutable coverage atlas when rasterizing geometry.
            if ((!cached || refresh) && !prepareHudAtlas(frame, index)) return;
            const auto vertexBytes = geometry.vertices.size() * sizeof(intel::HudRenderVertex);
            const auto indexBytes = geometry.indices.size() * sizeof(uint16_t);
            const auto indexOffset = (vertexBytes + 63u) & ~size_t(63);
            const auto geometryAddress = hudAddress(index) + hudAtlasBytes;
            // Cache hits bypass all vertex and index uploads.
            if (!cached || refresh) uploadHudGeometry(slot, revision, vertexBytes, indexBytes, indexOffset, cached);

            HudTimer emitTimer(hudProfile ? &stats.hud.emitNs : nullptr);
            // Include transparent clear and composition in the cache-mode GPU samples.
            if (cached && sample) intel::emitTimestamp(next, slot.address + intel::hudTimestampOffset);
            if (!cached) {
                const auto target = separateComposition ? intel::HudTarget::presentation : intel::HudTarget::application;
                intel::beginHud(next, index, geometryAddress, vertexBytes,
                                geometryAddress + indexOffset, indexBytes, queuedCull, target);
                emitHudGeometry(slot, sample, false);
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
                    emitHudGeometry(slot, false, true);
                    slot.cacheRevision = revision;
                }
                intel::composeHudCache(next, index, slot.address, width, height,
                                       refresh ? D3DCULL_NONE : queuedCull, refresh);
                // The compositor always adds one two-triangle rectangle.
                if (hudProfile) {
                    ++stats.hud.draws;
                    stats.hud.triangles += 2;
                    stats.hud.cacheBuilds += refresh;
                    stats.hud.cacheHits += !refresh;
                }
            }
            // Mark only final batches whose timestamp pair was emitted.
            if (sample) {
                intel::emitTimestamp(next, slot.address + intel::hudTimestampOffset + sizeof(uint64_t));
                slot.hudTimestamp = true;
            }
            intel::endHud(next, index, slot.address + intel::vertexOffset, queuedCull, queuedTextured, queuedSampler);
            // Composition into the presentation image never dirties the application attachment.
            if (!separateComposition) slot.hudDirty.unite(geometry.damage);
            ++stats.hudFrames;
            // Exclude timestamp packets from the production HUD's command byte count.
            if (hudProfile) {
                stats.hud.providerDraws += frame.batch_count;
                stats.hud.clips += cached ? 1 + refresh : geometry.restoreClip;
                stats.hud.commandBytes += (next - firstCommand - (sample ? 2 * intel::timestampDwords : 0)) * sizeof(uint32_t);
            }
        }
    }

    /** Reports whether this draw changes the active shader or uses a different sampler. */
    private:bool textureStateChanges(bool textured, unsigned sampler) const {
        return queuedTextured != textured || (textured && queuedSampler != sampler);
    }

    /** Counts raster, depth and sampler state required by the next draw. */
    private:unsigned drawStateDwords(D3DCULL cull, bool textured, unsigned sampler) const {
        return (cull != queuedCull ? Encoder::rasterDwords : 0) +
               (depthSize ? Encoder::depthStateDwords : 0) +
               (textureStateChanges(textured, sampler) ? Encoder::textureStateDwords : 0);
    }

    /** Records state in draw order, keeping color-only sample draws on their existing path. */
    private:void drawState(D3DCULL cull, bool depth, bool clear, bool color,
                           bool textured, unsigned sampler) {
        // The render queue retains cull state between batches.
        if (cull != queuedCull) {
            Encoder::emitCull(next, cull);
            queuedCull = cull;
        }
        // A depth swap chain may alternate between clears and depth-tested draws.
        if (depthSize) {
            Encoder::emitDepthState(next, depth, clear, color);
        }
        // State is ordered across slot submissions on the same render queue.
        if (textureStateChanges(textured, sampler)) {
            Encoder::emitTexturePipeline(next, textured, sampler);
            queuedTextured = textured;
            queuedSampler = sampler;
        }
    }

    /** Issues a draw referencing the newly staged triangle-list vertices. */
    private:void draw(unsigned count) {
        Encoder::emitDraw(next, usedVertices, count);
        usedVertices += count;
    }

    /** Submits a batch with the objects referenced by its GPU addresses. */
    private:bool execute(FrameSlot& slot, uint64_t address) {
        // Xe reports the kernel submission and sync-file export as distinct CPU stages.
        if constexpr (requires { transport.execute(slot, slots.front(), address, &stats.hud); }) {
            return transport.execute(slot, slots.front(), address, hudProfile ? &stats.hud : nullptr);
        }
        return transport.execute(slot, slots.front(), address);
    }

    /** Appends a profiling marker and selects a distinct output word for the next one. */
    private:void markTimestamp(FrameSlot& slot) {
        intel::emitTimestamp(next, slot.address + intel::timestampOffset +
                                  slot.profileMarkers++ * sizeof(uint64_t));
    }

    /** Queues the recorded commands and counts a successfully submitted final chunk. */
    private:bool submit(FrameSlot& slot, bool final) {
        HudTimer timer(hudProfile ? &stats.hud.submitNs : nullptr);
        // Only uninterrupted samples can attribute all stages to this batch.
        if (!final) {
            slot.profileMarkers = 0;
        } else if (slot.profileMarkers >= 2) {
            markTimestamp(slot);
        }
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
        // Import using the modifier that describes the GPU's actual tile layout.
        if (auto* texture = presenter.import(slot.image, picture, width, height, pitch,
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
    private:uint32_t sharedTextureHandle = 0;
    private:uint64_t sharedTextureIdentity = 0;
    private:uint64_t sharedTextureRevision = 0;
    private:D3DCULL queuedCull = D3DCULL_CCW;
    private:bool queuedTextured = false;
    private:unsigned queuedSampler = 0;
    private:const char* profileMode = nullptr;
    private:bool profileFullClear = false;
    private:Transport transport;
    private:std::vector<FrameSlot> slots;
    private:FrameSlot* current = nullptr;
    private:uint32_t* next = nullptr;
    private:std::unique_ptr<odx::gpu::MangoHud> hud;
    private:HudGeometry hudGeometry;
    private:bool hudProfile = false;
    private:bool separateComposition = false;
    private:bool splitHudClear = false;
    private:bool cacheHud = false;
    private:unsigned cacheSurfaceWidth = 0;
    private:unsigned cacheSurfacePitch = 0;
    private:unsigned cacheSurfaceHeight = 0;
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
        parameters.BackBufferCount > 1 ||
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
        // These counters include only fence-verified GPU timestamp samples.
        printHudStats(stats);
        printClearProfile(stats, Transport::name);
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
    public:HRESULT reset(HWND window, const D3DPRESENT_PARAMETERS& parameters,
                         UINT& width, UINT& height) override {
        const HRESULT result = getBackbufferSize(window, parameters, width, height);
        if (FAILED(result)) {
            return result;
        }
        const bool depth = parameters.EnableAutoDepthStencil != FALSE;
        // An unencodable surface can use the software device at creation time.
        if (width > Encoder::dimensionLimit || height > Encoder::dimensionLimit) {
            return E_NOTIMPL;
        }
        // The native Intel pipeline currently exposes one depth format.
        if (depth && (!Transport::supportsDepth || !adapter.renderTriangles ||
                      parameters.AutoDepthStencilFormat != D3DFMT_D24X8 ||
                      !(parameters.Flags & D3DPRESENTFLAG_DISCARD_DEPTHSTENCIL))) {
            return D3DERR_INVALIDCALL;
        }
        try {
            auto replacement = std::make_unique<IntelSwapchain<Transport, Encoder>>(fd, adapter, width, height, stats,
                Transport::supportsTiling && adapter.renderTriangles && dmaBufEnabled &&
                    supportsTiledTarget(GTK_WIDGET(window)), depth);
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
            replacement->enableHud(9, swapchain.get());
            swapchain = std::move(replacement);
        } catch (const std::bad_alloc&) {
            healthy = false;
            return E_OUTOFMEMORY;
        }
        healthy = true;
        return D3D_OK;
    }

    /** Records a full color clear for the current frame. */
    public:HRESULT clear(DWORD flags, D3DCOLOR color, float depth) override {
        healthy = healthy && swapchain->clear(flags, color, depth);
        return healthy ? D3D_OK : D3DERR_DEVICELOST;
    }

    /** Reports whether this adapter has the supported native sampler pipeline. */
    public:bool supportsTextures() const override {
        return Transport::supportsTextures && adapter.renderTriangles;
    }

    /** Records a triangle list while the caller's UP storage is valid. */
    public:HRESULT drawTriangles(const void* vertices, UINT count, UINT stride,
                                 D3DCULL cull, bool depth, const D3D9TextureData* texture,
                                 unsigned sampler) override {
        if (!healthy) {
            return D3DERR_DEVICELOST;
        }
        const HRESULT result = swapchain->drawTriangles(vertices, count, stride, cull, depth, texture, sampler);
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
    private:bool dmaBufEnabled = std::getenv(Transport::noDmaBufVariable) == nullptr &&
                                  std::getenv("OPENDX_DRM_NO_DMABUF") == nullptr;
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

    D3D9DeviceBackend::attach(*device, window, backend.release(), behavior, *parameters);
    *output = device.release();
    return D3D_OK;
}

} // namespace intel
