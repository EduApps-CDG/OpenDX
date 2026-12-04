#pragma once

#include "../intel/render.hpp"

namespace intel {

/** Emits Sandy Bridge 3D commands for the shared Intel swap chain. */
struct Gen6Encoder {
    public:static constexpr unsigned dimensionLimit = 8192;
    public:static constexpr bool legacy = true;
    public:static constexpr unsigned drawDwords = 6;
    public:static constexpr unsigned rasterDwords = 20;
    public:static constexpr unsigned depthStateDwords = 4;
    public:static constexpr unsigned textureStateDwords = 13;
    public:static constexpr unsigned textureInvalidateDwords = 5;
    public:static constexpr unsigned endDwords = 16;

    /** Initializes the context and its immutable state in the first slot. */
    public:static void preparePipeline(unsigned char* mapping, uint64_t address, unsigned width,
                                       unsigned height, uint64_t depthAddress, unsigned depthPitch,
                                       unsigned depthRows, D3DFORMAT depthFormat, uint64_t scratchAddress);

    /** Writes the slot's color attachment and emits its vertex and binding-table pointers. */
    public:static uint32_t* prepareFrame(unsigned char* mapping, unsigned char* shared, unsigned slot,
                                         uint64_t address, uint64_t framebuffer, unsigned width,
                                         unsigned height, unsigned pitch, bool tiled);

    /** Publishes the linear texture surface in the slot's binding table. */
    public:static void writeTextureSurface(unsigned char* shared, unsigned slot, uint64_t address,
                                           unsigned width, unsigned height, unsigned pitch, bool tiled);

    /** Invalidates cached sampler descriptors and texels after a CPU update. */
    public:static void emitTextureInvalidate(uint32_t*& next);

    /** Selects the triangle winding to discard. */
    public:static void emitCull(uint32_t*& next, D3DCULL cull);

    /** Enables depth testing and selects the color-write mask. */
    public:static void emitDepthState(uint32_t*& next, bool depth, bool clear, bool color);

    /** Selects diffuse color or a texture and the requested sampler state. */
    public:static void emitTexturePipeline(uint32_t*& next, bool textured, unsigned sampler);

    /** Draws an ordered triangle list from the current slot's staged vertices. */
    public:static void emitDraw(uint32_t*& next, unsigned first, unsigned count);

    /** Flushes color and depth with the required Gen6 post-sync workaround. */
    public:static void endRenderBatch(uint32_t*& next, uint64_t address);
};

} // namespace intel
