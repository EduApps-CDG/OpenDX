#pragma once

#include <cstdint>
#include <d3d9.h>

namespace intel {

constexpr unsigned stateOffset = 64 * 1024;
constexpr unsigned frameBatchOffset = 4096;
constexpr unsigned maxFrameSlots = 6;
constexpr unsigned vertexOffset = stateOffset + 8192;
constexpr unsigned batchSize = 256 * 1024;
constexpr unsigned drawDwords = 7;
constexpr unsigned rasterDwords = 5;
constexpr unsigned depthStateDwords = 6;
constexpr unsigned textureStateDwords = 14;
constexpr unsigned textureInvalidateDwords = 6;
constexpr unsigned timestampDwords = 6;
constexpr unsigned hudSceneTimestampOffset = frameBatchOffset - 80;
constexpr unsigned hudCacheClearDwords = 56;
constexpr unsigned hudCacheComposeDwords = 88;

enum class HudTarget { application, presentation, cache };
constexpr unsigned timestampOffset = frameBatchOffset - 64;
constexpr unsigned hudTimestampOffset = timestampOffset + 4 * sizeof(uint64_t);
constexpr unsigned endDwords = 1;
constexpr unsigned hudBeginDwords = 57;
constexpr unsigned hudEndDwords = 43;
constexpr unsigned hudClipDwords = 4;
constexpr unsigned hudCompositionDwords = 80;
constexpr unsigned hudCompositionTimestampOffset = hudTimestampOffset + 2 * sizeof(uint64_t);

struct HudRenderVertex {
    float x, y, u, v;
    uint32_t rgba;
};

struct RenderVertex {
    float x, y, z, w;
    float red, green, blue, alpha;
};
constexpr unsigned vertexCapacity = (batchSize - vertexOffset) / (3 * sizeof(RenderVertex)) * 3;

/** Records the immutable swapchain pipeline and writes its shared state heap. */
void preparePipeline(unsigned char* mapping, uint64_t address, unsigned width, unsigned height,
                     uint64_t depthAddress, unsigned depthPitch, unsigned depthRows);

/** Writes the slot's render target into the shared heap and records its dynamic state. */
uint32_t* prepareFrame(unsigned char* mapping, unsigned char* shared, unsigned slot,
                       uint64_t address, uint64_t framebuffer, unsigned width, unsigned height,
                       unsigned pitch, bool tiled);

/** Writes the sampler's texture surface for a retired frame slot. */
void writeTextureSurface(unsigned char* shared, unsigned slot, uint64_t address,
                         unsigned width, unsigned height, unsigned pitch, bool tiled);

/** Adds a separate font atlas to the specified frame slot's binding table. */
void writeHudSurface(unsigned char* shared, unsigned slot, uint64_t address,
                     unsigned width, unsigned height, unsigned pitch);

/** Prepares a final image and a pixel-aligned GPU copy from the application's color image. */
void prepareHudComposition(unsigned char* mapping, unsigned char* shared, unsigned slot,
                           uint64_t presentAddress, unsigned width, unsigned height, unsigned pitch, bool tiled);

/** Copies the scene to the presentation image and restores the application's pipeline bindings. */
void copyHudComposition(uint32_t*& next, unsigned slot, uint64_t address,
                        D3DCULL cull, bool textured, unsigned sampler);

/** Binds the slot's immutable floating-point cache surface for drawing and sampling. */
void bindHudCacheSurface(unsigned char* shared, unsigned slot, uint64_t address,
                         unsigned width, unsigned height, unsigned pitch);

/** Writes the current crop's clear and composition rectangles. */
void prepareHudCache(unsigned char* mapping, unsigned left, unsigned top, unsigned width, unsigned height,
                     unsigned surfaceWidth, unsigned surfaceHeight);

/** Clears the cropped overlay image to transparent black. */
void clearHudCache(uint32_t*& next, unsigned slot, uint64_t address,
                   unsigned width, unsigned height, D3DCULL cull);

/** Blends the premultiplied overlay into the application color attachment. */
void composeHudCache(uint32_t*& next, unsigned slot, uint64_t address,
                     unsigned width, unsigned height, D3DCULL activeCull, bool refreshed);

/** Enables textured HUD rendering with Direct3D source-alpha blending and no depth writes. */
void beginHud(uint32_t*& next, unsigned slot, uint64_t address, unsigned vertexBytes,
              uint64_t indexAddress, unsigned indexBytes, D3DCULL appCull, HudTarget target);

/** Draws a HUD triangle range from the active WORD index buffer. */
void drawHudTriangles(uint32_t*& next, unsigned first, unsigned count);

/** Sets the HUD draw rectangle in client coordinates, with exclusive right and bottom edges. */
void clipHud(uint32_t*& next, unsigned left, unsigned top, unsigned right, unsigned bottom);

/** Restores the application pipeline after the HUD's final draw. */
void endHud(uint32_t*& next, unsigned slot, uint64_t address, D3DCULL cull, bool textured, unsigned sampler);

/** Invalidates native texture and descriptor caches after CPU writes. */
void emitTextureInvalidate(uint32_t*& next);

/** Captures the GPU clock after queued color and depth writes have finished. */
void emitTimestamp(uint32_t*& next, uint64_t address);

/** Programs diffuse or textured shader state for the next draw. */
void emitTexturePipeline(uint32_t*& next, bool textured, unsigned sampler);

/** Selects which D3D triangle winding to discard. */
void emitCull(uint32_t*& next, D3DCULL cull);

/** Sets depth test and color writes for the next draw on a depth-equipped swap chain. */
void emitDepthState(uint32_t*& next, bool depth, bool clear, bool color);

/** Appends an ordered triangle-list draw referencing the staged vertices. */
void emitDraw(uint32_t*& next, unsigned first, unsigned count);

/** Terminates a batch. Xe flushes the color target before signalling completion. */
void endBatch(uint32_t*& next);

} // namespace intel
