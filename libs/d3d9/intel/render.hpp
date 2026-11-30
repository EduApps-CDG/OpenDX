#pragma once

#include <cstdint>

namespace intel {

constexpr unsigned stateOffset = 64 * 1024;
constexpr unsigned frameBatchOffset = 4096;
constexpr unsigned maxFrameSlots = 6;
constexpr unsigned vertexOffset = stateOffset + 8192;
constexpr unsigned batchSize = 256 * 1024;
constexpr unsigned drawDwords = 7;
constexpr unsigned endDwords = 1;

struct RenderVertex {
    float x, y, z, w;
    float red, green, blue, alpha;
};
constexpr unsigned vertexCapacity = (batchSize - vertexOffset) / (3 * sizeof(RenderVertex)) * 3;

/** Records the immutable swapchain pipeline and writes its shared state heap. */
void preparePipeline(unsigned char* mapping, uint64_t address, unsigned width, unsigned height);

/** Writes the slot's render target into the shared heap and records its dynamic state. */
uint32_t* prepareFrame(unsigned char* mapping, unsigned char* shared, unsigned slot,
                       uint64_t address, uint64_t framebuffer, unsigned width, unsigned height,
                       unsigned pitch, bool tiled);

/** Appends an ordered triangle-list draw referencing the staged vertices. */
void emitDraw(uint32_t*& next, unsigned first, unsigned count);

/** Terminates a batch. Xe flushes the color target before signalling completion. */
void endBatch(uint32_t*& next);

} // namespace intel
