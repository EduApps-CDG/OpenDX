#pragma once

#include <array>
#include <cstdint>
#include <d3d9.h>

namespace intel {

constexpr unsigned stateOffset = 64 * 1024;
constexpr unsigned frameBatchOffset = 4096;
constexpr unsigned maxFrameSlots = 6;
constexpr unsigned targetStatesPerSlot = 12;
constexpr unsigned blendStatesPerSlot = 6;
constexpr unsigned pixelStatesPerSlot = 6;
constexpr unsigned legacyVertexOffset = stateOffset + 24 * 1024;
constexpr unsigned vertexOffset = stateOffset + 44 * 1024;
constexpr unsigned batchSize = 256 * 1024;
constexpr unsigned drawDwords = 7;
constexpr unsigned rasterDwords = 5;
constexpr unsigned depthStateDwords = 4;
constexpr unsigned depthSurfaceDwords = 14;
constexpr unsigned textureStateDwords = 14;
constexpr unsigned textureInvalidateDwords = 6;
constexpr unsigned targetStateDwords = 18;
constexpr unsigned blendStateDwords = 4;
constexpr unsigned hudCacheClearDwords = 56;
constexpr unsigned hudCacheComposeDwords = 88;

enum class HudTarget { application, cache };
constexpr unsigned endDwords = 1;
constexpr unsigned hudBeginDwords = 57;
constexpr unsigned hudEndDwords = 43;
constexpr unsigned hudClipDwords = 4;

struct HudRenderVertex {
    float x, y, u, v;
    uint32_t rgba;
};

struct RenderVertex {
    float x, y, z, w;
    float red, green, blue, alpha;
};
constexpr unsigned vertexCapacity = (batchSize - vertexOffset) / (3 * sizeof(RenderVertex)) * 3;
constexpr unsigned legacyVertexCapacity = (batchSize - legacyVertexOffset) / (3 * sizeof(RenderVertex)) * 3;

/** Records the immutable swapchain pipeline and writes its shared state heap. */
void preparePipeline(unsigned char* mapping, uint64_t address, unsigned width, unsigned height,
                     uint64_t depthAddress, unsigned depthPitch, unsigned depthRows, D3DFORMAT depthFormat);

/** Writes the slot's render target into the shared heap and records its dynamic state. */
uint32_t* prepareFrame(unsigned char* mapping, unsigned char* shared, unsigned slot,
                       uint64_t address, uint64_t framebuffer, unsigned width, unsigned height,
                       unsigned pitch, bool tiled);

/** Writes the sampler's texture surface for a retired frame slot. */
void writeTextureSurface(unsigned char* shared, unsigned slot, uint64_t address,
                         unsigned width, unsigned height, unsigned pitch, bool tiled, bool opaqueAlpha);

struct ColorImage {
    uint64_t address;
    unsigned width, height, pitch;
};

using PixelColor = std::array<float, 4>;
using PixelColors = std::array<PixelColor, 3>;

/** Appends a render/sample binding using descriptors private to the current batch. */
void bindColorImages(uint32_t*& next, unsigned char* shared, unsigned slot, unsigned entry,
                     const ColorImage* target, const ColorImage* sample, unsigned width, unsigned height);

/** Records a uniform color kernel and independent bindings for its active render targets. */
void bindPixelColors(uint32_t*& next, unsigned char* shared, unsigned slot, unsigned entry,
                     const std::array<const ColorImage*, 3>& targets, const PixelColors& colors,
                     unsigned outputs, unsigned width, unsigned height);

/** Adds a separate font atlas to the specified frame slot's binding table. */
void writeHudSurface(unsigned char* shared, unsigned slot, uint64_t address,
                     unsigned width, unsigned height, unsigned pitch);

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

/** Programs diffuse or textured shader state for the next draw. */
void emitTexturePipeline(uint32_t*& next, bool textured, unsigned sampler, bool diffuseAlpha = false);

/** Writes immutable blend data for one change in the current batch and returns its offset. */
unsigned writeBlendState(uint32_t*& next, unsigned char* shared, unsigned slot, unsigned entry, uint32_t key);

/** Binds the blend state and sets the matching pixel shader blend controls. */
void emitBlendState(uint32_t*& next, unsigned offset, uint32_t key, bool color);

/** Selects which D3D triangle winding to discard. */
void emitCull(uint32_t*& next, D3DCULL cull);

/** Sets the depth test for the next draw on a depth-equipped swap chain. */
void emitDepthState(uint32_t*& next, bool depth, bool clear);

/** Replaces the queued depth attachment after flushing writes to the previous surface. */
void emitDepthSurface(uint32_t*& next, uint64_t address, unsigned width, unsigned height,
                      unsigned pitch, unsigned rows, D3DFORMAT format);

/** Appends an ordered triangle-list draw referencing the staged vertices. */
void emitDraw(uint32_t*& next, unsigned first, unsigned count);

/** Terminates a batch. Xe flushes the color target before signalling completion. */
void endBatch(uint32_t*& next);

} // namespace intel
