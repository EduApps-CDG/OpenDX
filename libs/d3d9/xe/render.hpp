#pragma once

#include <cstdint>

namespace xe {

constexpr unsigned stateOffset = 64 * 1024;
constexpr unsigned vertexOffset = stateOffset + 8192;
constexpr unsigned batchSize = 256 * 1024;
constexpr unsigned drawDwords = 7;
constexpr unsigned endDwords = 7;

struct RenderVertex {
    float x, y, z, w;
    float red, green, blue, alpha;
};
constexpr unsigned vertexCapacity = (batchSize - vertexOffset) / (3 * sizeof(RenderVertex)) * 3;

/** Writes the fixed Xe-LP pipeline state and returns the first dynamic packet. */
uint32_t* prepareBatch(unsigned char* mapping, uint64_t address, uint64_t framebuffer,
                       unsigned width, unsigned height, unsigned pitch);

/** Appends an ordered triangle-list draw referencing the staged vertices. */
void emitDraw(uint32_t*& next, unsigned first, unsigned count);

/** Flushes the color target for the presenter and terminates the batch. */
void endBatch(uint32_t*& next);

} // namespace xe
