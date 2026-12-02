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
constexpr unsigned timestampOffset = frameBatchOffset - 64;
constexpr unsigned endDwords = 1;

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
