#include "render.hpp"
#include "../device_backend.hpp"

#include <algorithm>
#include <bit>
#include <cstring>
#include <initializer_list>

namespace intel {
namespace {

// Gen12.1 command encoding follows the Intel graphics programmer's reference
// and the Xe-LP packet layouts in IGT's lib/intel/genxml/gen120.xml.
constexpr unsigned frameStateOffset = 4096;
constexpr unsigned frameStateSize = 320;
constexpr unsigned bindingTableOffset = 128;
constexpr unsigned hudSurfaceOffset = 192;
constexpr unsigned hudBindingOffset = 256;
// Keep the cache descriptors and scratch vertices at their existing aligned offsets.
constexpr unsigned cacheStateOffset = 768;
constexpr unsigned cacheStateSize = 128;
constexpr unsigned cacheRasterBindingOffset = 64;
constexpr unsigned cacheComposeBindingOffset = 96;
constexpr unsigned cacheVertexOffset = frameBatchOffset - 512 - 12 * sizeof(RenderVertex);
constexpr unsigned transparentShaderOffset = 2048;
constexpr unsigned premultipliedBlendOffset = transparentShaderOffset + 256;
constexpr unsigned diffuseAlphaShaderOffset = premultipliedBlendOffset + 64;
static_assert(cacheStateOffset + cacheStateSize * maxFrameSlots <= transparentShaderOffset);
static_assert(premultipliedBlendOffset + 64 <= frameStateOffset);
static_assert(cacheVertexOffset + 12 * sizeof(RenderVertex) <= frameBatchOffset);
constexpr unsigned blendOffset = frameStateOffset + frameStateSize * maxFrameSlots;
constexpr unsigned depthOnlyBlendOffset = blendOffset + 64;
constexpr unsigned hudBlendOffset = depthOnlyBlendOffset + 64;
constexpr unsigned colorCalcOffset = hudBlendOffset + 64;
constexpr unsigned ccViewportOffset = colorCalcOffset + 64;
constexpr unsigned sfViewportOffset = ccViewportOffset + 64;
constexpr unsigned shaderOffset = sfViewportOffset + 64;
constexpr unsigned textureShaderOffset = shaderOffset + 256;
constexpr unsigned hudShaderOffset = textureShaderOffset + 192;
constexpr unsigned samplerOffset = hudShaderOffset + 576;
constexpr unsigned samplerStride = 32;
constexpr unsigned samplerVariants = 16;
constexpr unsigned colorStateOffset = 8192;
constexpr unsigned colorStateStride = 192;
constexpr unsigned drawBlendOffset = colorStateOffset + maxFrameSlots * targetStatesPerSlot * colorStateStride;
constexpr unsigned pixelStatesOffset = drawBlendOffset + maxFrameSlots * blendStatesPerSlot * 64;
constexpr unsigned pixelStatesStride = 512;
constexpr unsigned pixelBindingOffset = 192;
constexpr unsigned pixelCodeOffset = 256;
static_assert(pixelStatesOffset + maxFrameSlots * pixelStatesPerSlot * pixelStatesStride <= vertexOffset - stateOffset);
constexpr unsigned stateSizeInPages = (vertexOffset - stateOffset) / 4096;

constexpr uint32_t writeBackMocs = 2u << 1;
constexpr uint32_t bgra8Unorm = 0x0c0;
constexpr uint32_t rgba8Unorm = 0x0c7;
constexpr uint32_t r8Unorm = 0x140;
constexpr uint32_t rg32Float = 0x085;
constexpr uint32_t rgba16Float = 0x084;
constexpr uint32_t rgba32Float = 0;
constexpr uint32_t triangleList = 4;

constexpr uint32_t commandStreamerStall = 1u << 20;
constexpr uint32_t renderTargetFlush = 1u << 12;
constexpr uint32_t depthCacheFlush = 1u << 0;
constexpr uint32_t dataCacheFlush = 1u << 5;
constexpr uint32_t textureAndStateInvalidate = (1u << 10) | (1u << 2);
constexpr uint32_t stateAndVertexInvalidate = (1u << 11) | (1u << 4) | (1u << 3) | (1u << 2);

// Xe-LP SIMD16 pixel shader, assembled with Intel IGA -p=12p1.
// The rasterizer supplies U and V in r2:r5 and the RGBA setup coefficients in
// r6:r7. For each RGB channel and each SIMD8 half, compute C0 + U*dC1 + V*dC2
// using two MAD instructions and write to r113:r118. Set r119:r120 to opaque
// alpha, then emit the headerless SIMD16 render-target write to binding 0.
constexpr uint32_t diffuseShader[]{
    0x8003005b, 0x200002f0, 0x0a0a0664, 0x06040205,
    0x8003005b, 0x71040fa8, 0x0a0a2001, 0x06240305,
    0x8013005b, 0x200002f0, 0x0a0a0664, 0x06040405,
    0x8013005b, 0x72040fa8, 0x0a0a2001, 0x06240505,
    0x8003005b, 0x200002f0, 0x0a0a06e4, 0x06840205,
    0x8003005b, 0x73040fa8, 0x0a0a2001, 0x06a40305,
    0x8013005b, 0x200002f0, 0x0a0a06e4, 0x06840405,
    0x8013005b, 0x74040fa8, 0x0a0a2001, 0x06a40505,
    0x8003005b, 0x200002f0, 0x0a0a0764, 0x07040205,
    0x8003005b, 0x75040fa8, 0x0a0a2001, 0x07240305,
    0x8013005b, 0x200002f0, 0x0a0a0764, 0x07040405,
    0x8013005b, 0x76040fa8, 0x0a0a2001, 0x07240505,
    0x80040061, 0x77054aa0, 0x00000000, 0x3f800000,
    0x80040131, 0x00000004, 0x50007144, 0x00c40000,
};
static_assert(shaderOffset + sizeof(diffuseShader) <= textureShaderOffset);
static_assert(sizeof(diffuseShader) <= 256);
constexpr unsigned diffuseAlpha = sizeof(diffuseShader) / sizeof(uint32_t) - 5;
static_assert(diffuseShader[diffuseAlpha] == 0x3f800000);

// Interpolate the fourth diffuse component for application draws that use blending.
constexpr uint32_t diffuseAlphaInstructions[]{
    0x8003005b, 0x200002f0, 0x0a0a07e4, 0x07840205,
    0x8003005b, 0x77040fa8, 0x0a0a2001, 0x07a40305,
    0x8013005b, 0x200002f0, 0x0a0a07e4, 0x07840405,
    0x8013005b, 0x78040fa8, 0x0a0a2001, 0x07a40505,
};
static_assert(diffuseAlphaShaderOffset + sizeof(diffuseShader) + sizeof(diffuseAlphaInstructions) <= frameStateOffset);

// Both the implicit backbuffer and render-target textures are X8R8G8B8.
// Destination alpha is one, including in destination-alpha and saturation factors.
constexpr uint32_t blendFactors[]{0, 17, 1, 2, 18, 3, 19, 1, 17, 5, 21, 17};
constexpr uint32_t blendOperations[]{0, 0, 1, 2, 3, 4};

// Xe-LP SIMD16, assembled with IGA -p=12p1 from texture_shader.asm.
// Interpolate normalized S/T, sample texture binding 1 with sampler 0 and write binding 0.
constexpr uint32_t textureShader[]{
    0x8003005b, 0x200002f0, 0x0a0a0664, 0x06040205,
    0x8003005b, 0x20040fa8, 0x0a0a2001, 0x06240305,
    0x8013005b, 0x200002f0, 0x0a0a0664, 0x06040405,
    0x8013005b, 0x21040fa8, 0x0a0a2001, 0x06240505,
    0x8003005b, 0x200002f0, 0x0a0a06e4, 0x06840205,
    0x8003005b, 0x22040fa8, 0x0a0a2001, 0x06a40305,
    0x8013005b, 0x200002f0, 0x0a0a06e4, 0x06840405,
    0x8013005b, 0x23040fa8, 0x0a0a2001, 0x06a40505,
    0x80049031, 0x71440000, 0x20022024, 0x01000000,
    0x80042031, 0x00000004, 0x50007144, 0x00c40000,
};
static_assert(textureShaderOffset + sizeof(textureShader) <= hudShaderOffset);
constexpr uint32_t hudShader[]{
#include "hud_shader.inc"
};
static_assert(hudShaderOffset + sizeof(hudShader) <= samplerOffset);
static_assert(samplerOffset + samplerVariants * samplerStride <= vertexOffset - stateOffset);

class Batch {
    /** Starts recording at the GPU batch's mapped address. */
    public:explicit Batch(unsigned char* mapping)
        : next(reinterpret_cast<uint32_t*>(mapping)) {
    }

    /** Emits a packet, leaving unspecified trailing words at zero. */
    public:uint32_t* emit(uint32_t header, unsigned length,
                         std::initializer_list<uint32_t> arguments = {}) {
        auto* packet = next;
        next += length;
        std::fill(packet, next, 0u);
        packet[0] = header;
        std::copy(arguments.begin(), arguments.end(), packet + 1);
        return packet;
    }

    /** Returns the address at which recording can continue. */
    public:uint32_t* cursor() const {
        return next;
    }

    private:uint32_t* next;
};

/** Packs a little-endian GPU virtual address into adjacent packet dwords. */
void packAddress(uint32_t* words, uint64_t address) {
    words[0] = static_cast<uint32_t>(address);
    words[1] = static_cast<uint32_t>(address >> 32);
}

/** Defines a 2D surface in the shared state heap. */
void writeSurface(unsigned char* mapping, unsigned surfaceOffset, uint64_t framebuffer,
                  unsigned width, unsigned height, unsigned pitch, bool tiled, uint32_t format = bgra8Unorm,
                  bool opaqueAlpha = false) {
    auto* surface = reinterpret_cast<uint32_t*>(mapping + surfaceOffset);
    std::fill_n(surface, 16, 0u);
    // 2D surface, 4x4 alignment, read/write render cache, optional Intel Y tiling.
    surface[0] = (1u << 29) | (format << 18) | (1u << 16) | (1u << 14) | (1u << 8);
    if (tiled) {
        surface[0] |= 3u << 12;
    }
    surface[1] = writeBackMocs << 24;
    surface[2] = ((height - 1) << 16) | (width - 1);
    surface[3] = pitch - 1;
    surface[5] = 1u << 8; // Mip-tail start LOD.
    // For XRGB sampling, select the hardware constant one for alpha.
    const uint32_t alpha = opaqueAlpha ? 1u : 7u;
    surface[7] = (4u << 25) | (5u << 22) | (6u << 19) | (alpha << 16);
    packAddress(surface + 8, framebuffer);
}

/** Initializes the immutable blend, viewport and shader data in the shared heap. */
void writePipelineState(unsigned char* mapping) {
    std::memset(mapping + frameStateOffset, 0, vertexOffset - stateOffset - frameStateOffset);
    auto* blend = reinterpret_cast<uint32_t*>(mapping + blendOffset);
    blend[1] = (1u << 26) | (17u << 21); // Source ONE, destination ZERO, blending disabled.
    blend[2] = 1u << 1; // Clamp source color to UNORM.
    // The fixed-function path addresses only RT0. The same defaults also apply to MRT1 and MRT2.
    std::copy_n(blend + 1, 2, blend + 3);
    std::copy_n(blend + 1, 2, blend + 5);
    // Use the same pipeline to clear only depth with all four color channels masked.
    auto* depthOnlyBlend = reinterpret_cast<uint32_t*>(mapping + depthOnlyBlendOffset);
    depthOnlyBlend[1] = blend[1] | 0xfu;
    depthOnlyBlend[2] = blend[2];
    auto* hudBlend = reinterpret_cast<uint32_t*>(mapping + hudBlendOffset);
    // RGB uses SRC_ALPHA and INV_SRC_ALPHA. Alpha uses ONE and INV_SRC_ALPHA.
    hudBlend[0] = 1u << 30; // Independent alpha blend.
    hudBlend[1] = (1u << 31) | (3u << 26) | (19u << 21) | (1u << 13) | (19u << 8);
    hudBlend[2] = 3u; // Clamp the input and result to UNORM.
    // The cache stores accumulated alpha and premultiplied RGB at higher precision than the final frame.
    auto* premultiplied = reinterpret_cast<uint32_t*>(mapping + premultipliedBlendOffset);
    std::memcpy(premultiplied, hudBlend, 64);
    premultiplied[1] = (hudBlend[1] & ~(31u << 26)) | (1u << 26);
    std::memcpy(mapping + transparentShaderOffset, diffuseShader, sizeof(diffuseShader));
    reinterpret_cast<uint32_t*>(mapping + transparentShaderOffset)[diffuseAlpha] = 0;
    // Reuse the RGB instructions and render send, replacing the constant alpha move.
    auto* alphaShader = mapping + diffuseAlphaShaderOffset;
    constexpr unsigned rgbBytes = sizeof(diffuseShader) - 8 * sizeof(uint32_t);
    std::memcpy(alphaShader, diffuseShader, rgbBytes);
    std::memcpy(alphaShader + rgbBytes, diffuseAlphaInstructions, sizeof(diffuseAlphaInstructions));
    std::memcpy(alphaShader + rgbBytes + sizeof(diffuseAlphaInstructions), diffuseShader + std::size(diffuseShader) - 4,
                4 * sizeof(uint32_t));
    auto* depthRange = reinterpret_cast<uint32_t*>(mapping + ccViewportOffset);
    depthRange[1] = std::bit_cast<uint32_t>(1.0f);
    std::memcpy(mapping + shaderOffset, diffuseShader, sizeof(diffuseShader));
    std::memcpy(mapping + textureShaderOffset, textureShader, sizeof(textureShader));
    std::memcpy(mapping + hudShaderOffset, hudShader, sizeof(hudShader));
    // Store immutable point/linear and wrap/clamp variants for sampler zero.
    for (unsigned flags = 0; flags < samplerVariants; ++flags) {
        auto* sampler = reinterpret_cast<uint32_t*>(mapping + samplerOffset + flags * samplerStride);
        sampler[0] = ((flags & d3d9MinLinear) ? 1u << 14 : 0) |
                     ((flags & d3d9MagLinear) ? 1u << 17 : 0);
        sampler[3] = ((flags & d3d9ClampU) ? 2u << 6 : 0) |
                     ((flags & d3d9ClampV) ? 2u << 3 : 0) | (0x3fu << 13);
    }
}

/** Initializes the 3D pipeline and programs the bases of the batch's state heaps. */
void emitStateBases(Batch& batch, uint64_t address) {
    batch.emit(0x7a000004, 6, {commandStreamerStall | renderTargetFlush | dataCacheFlush});
    batch.emit(0x69040300, 1); // PIPELINE_SELECT: select 3D.
    batch.emit(0x61020001, 3); // STATE_SIP.
    auto* bases = batch.emit(0x61010014, 22); // STATE_BASE_ADDRESS.
    constexpr uint32_t modify = 1;
    const uint32_t cache = writeBackMocs << 4;
    bases[1] = cache | modify; // General state.
    bases[3] = writeBackMocs << 16; // Stateless data port.
    packAddress(bases + 4, address | cache | modify); // Surface state.
    packAddress(bases + 6, address | cache | modify); // Dynamic state.
    bases[8] = cache | modify; // Indirect state.
    packAddress(bases + 10, address | cache | modify); // Instructions.
    bases[12] = (0xfffffu << 12) | modify;
    bases[13] = (stateSizeInPages << 12) | modify;
    bases[14] = (0xfffffu << 12) | modify;
    bases[15] = (stateSizeInPages << 12) | modify;
    bases[16] = cache;
    bases[19] = cache | modify;
    batch.emit(0x7a000004, 6, {commandStreamerStall | stateAndVertexInvalidate});
}

/** Selects the vertex buffer recorded for this frame. */
void emitVertexBuffer(Batch& batch, uint64_t vertexAddress,
                      unsigned bytes = vertexCapacity * sizeof(RenderVertex)) {
    auto* vb = batch.emit(0x78080003, 5); // 3DSTATE_VERTEX_BUFFERS.
    vb[1] = sizeof(RenderVertex) | (1u << 14) | (writeBackMocs << 16);
    packAddress(vb + 2, vertexAddress);
    vb[4] = bytes;
}

/** Sets up the fixed-function vertex fetch for already-transformed D3D vertices. */
void emitVertexState(Batch& batch) {
    constexpr uint32_t validFloat4 = (1u << 25) | (rgba32Float << 16);
    constexpr uint32_t zeroComponents = 0x22220000;
    constexpr uint32_t sourceComponents = 0x11110000;
    // The vertex fetcher supplies the VUE header, position and diffuse slot
    // directly. XYZRHW has already passed vertex transformation in D3D9.
    batch.emit(0x78090005, 7, {validFloat4, zeroComponents,
                              validFloat4, sourceComponents,
                              validFloat4 | 16u, sourceComponents});
    batch.emit(0x780c0000, 2); // 3DSTATE_VF, primitive restart disabled.
    batch.emit(0x784a0000, 2); // 3DSTATE_VF_SGVS, no generated IDs.
    for (uint32_t element = 0; element < 3; ++element) {
        batch.emit(0x78490001, 3, {element}); // 3DSTATE_VF_INSTANCING.
    }
    batch.emit(0x784b0000, 2, {triangleList}); // 3DSTATE_VF_TOPOLOGY.
}

/** Selects the diffuse or texture shader and the binding table range it consumes. */
void emitPixelShader(Batch& batch, bool textured, unsigned colorShader = shaderOffset,
                      unsigned colorBindings = 1) {
    auto* ps = batch.emit(0x7820000a, 12); // 3DSTATE_PS.
    ps[1] = textured ? textureShaderOffset : colorShader;
    ps[3] = textured ? (2u << 18) | (1u << 27) : colorBindings << 18;
    ps[6] = (62u << 23) | (1u << 1); // Thread limit and SIMD16 dispatch.
    ps[7] = 6u << 16; // Varying setup data starts at r6.
}

/** Programs a Y-tiled depth surface, or a null attachment when address is zero. */
void programDepthSurface(Batch& batch, uint64_t address, unsigned width, unsigned height,
                         unsigned pitch, unsigned rows, D3DFORMAT format) {
    auto* depth = batch.emit(0x78050006, 8, {7u << 29}); // 3DSTATE_DEPTH_BUFFER.
    depth[5] = writeBackMocs;
    // The null surface leaves the drawing rectangle unrestricted by depth.
    if (!address) return;
    const uint32_t depthFormat = format == D3DFMT_D16 ? 5u : 3u;
    depth[1] = (1u << 29) | (1u << 28) | (depthFormat << 24) | (pitch - 1);
    packAddress(depth + 2, address);
    depth[4] = ((height - 1) << 17) | ((width - 1) << 1);
    depth[6] = 15u << 26; // No mip tail in this single-level surface.
    depth[7] = rows / 4;
}

/** Configures the rasterizer, perspective barycentrics and diffuse pixel shader. */
void emitRasterState(Batch& batch, unsigned width, unsigned height) {
    batch.emit(0x78230000, 2, {ccViewportOffset}); // 3DSTATE_VIEWPORT_STATE_POINTERS_CC.
    batch.emit(0x78210000, 2, {sfViewportOffset}); // 3DSTATE_VIEWPORT_STATE_POINTERS_SF_CLIP.
    batch.emit(0x78240000, 2, {blendOffset | 1u}); // 3DSTATE_BLEND_STATE_POINTERS.
    batch.emit(0x780e0000, 2, {colorCalcOffset | 1u}); // 3DSTATE_CC_STATE_POINTERS.
    batch.emit(0x780d0000, 2); // 3DSTATE_MULTISAMPLE, one sample.
    batch.emit(0x78180000, 2, {1}); // 3DSTATE_SAMPLE_MASK.
    batch.emit(0x78520003, 5); // 3DSTATE_WM_HZ_OP.
    batch.emit(0x781e0003, 5); // 3DSTATE_STREAMOUT.
    batch.emit(0x78120002, 4); // 3DSTATE_CLIP, pass-through screen-space vertices.
    batch.emit(0x78130002, 4); // 3DSTATE_SF, viewport transform disabled.
    batch.emit(0x78500003, 5, {3u << 16}); // 3DSTATE_RASTER, clockwise front, cull back.
    // 3DSTATE_SBE reads one varying from the VUE after its header and position.
    batch.emit(0x781f0004, 6, {(3u << 28) | (1u << 22) | (1u << 11) | (1u << 5), 0, 0, 3});
    batch.emit(0x78510009, 11); // 3DSTATE_SBE_SWIZ, no remapping.
    batch.emit(0x78140000, 2, {1u << 11}); // 3DSTATE_WM, perspective pixel barycentrics.
    emitPixelShader(batch, false);
    batch.emit(0x784d0000, 2, {1u << 30}); // 3DSTATE_PS_BLEND, writable RT.
    batch.emit(0x784f0000, 2, {(1u << 31) | (1u << 8)}); // 3DSTATE_PS_EXTRA, valid PS + attributes.
    batch.emit(0x782f0000, 2); // 3DSTATE_SAMPLER_STATE_POINTERS_PS.
    batch.emit(0x784e0002, 4); // 3DSTATE_WM_DEPTH_STENCIL, no depth test.
    programDepthSurface(batch, 0, 0, 0, 0, 0, D3DFMT_UNKNOWN);
    batch.emit(0x78070003, 5, {writeBackMocs << 25}); // 3DSTATE_HIER_DEPTH_BUFFER.
    auto* stencil = batch.emit(0x78060006, 8, {7u << 29}); // 3DSTATE_STENCIL_BUFFER.
    stencil[5] = writeBackMocs;
    batch.emit(0x78040001, 3, {0, 1}); // 3DSTATE_CLEAR_PARAMS.
    batch.emit(0x79000002, 4, {0, ((height - 1) << 16) | (width - 1)}); // 3DSTATE_DRAWING_RECTANGLE.
}

/** Disables the unused shader stages and allocates the vertex URB. */
void emitShaderStages(Batch& batch) {
    for (uint32_t stage = 0; stage < 5; ++stage) {
        batch.emit(0x79120000 + (stage << 16), 2); // 3DSTATE_PUSH_CONSTANT_ALLOC_*.
    }
    constexpr uint32_t start = 4u << 25; // Four 8 KiB blocks reserved for push constants.
    batch.emit(0x78300000, 2, {start | (1u << 16) | 64u}); // 3DSTATE_URB_VS.
    batch.emit(0x78310000, 2, {start}); // 3DSTATE_URB_HS.
    batch.emit(0x78320000, 2, {start}); // 3DSTATE_URB_DS.
    batch.emit(0x78330000, 2, {start}); // 3DSTATE_URB_GS.
    constexpr uint32_t mocs = writeBackMocs << 8;
    batch.emit(0x78150009 | mocs, 11); // 3DSTATE_CONSTANT_VS.
    batch.emit(0x78190009 | mocs, 11); // 3DSTATE_CONSTANT_HS.
    batch.emit(0x781a0009 | mocs, 11); // 3DSTATE_CONSTANT_DS.
    batch.emit(0x78160009 | mocs, 11); // 3DSTATE_CONSTANT_GS.
    batch.emit(0x78170009 | mocs, 11); // 3DSTATE_CONSTANT_PS.
    batch.emit(0x78100007, 9); // 3DSTATE_VS.
    batch.emit(0x781b0007, 9); // 3DSTATE_HS.
    batch.emit(0x781c0003, 5); // 3DSTATE_TE.
    batch.emit(0x781d0009, 11); // 3DSTATE_DS.
    batch.emit(0x78110008, 10); // 3DSTATE_GS.
}

} // namespace

/** Records the fixed pipeline once for the lifetime of the Xe render queue. */
void preparePipeline(unsigned char* mapping, uint64_t address, unsigned width, unsigned height,
                     uint64_t depthAddress, unsigned depthPitch, unsigned depthRows, D3DFORMAT depthFormat) {
    writePipelineState(mapping + stateOffset);
    Batch batch(mapping);
    emitStateBases(batch, address + stateOffset);
    emitShaderStages(batch);
    emitRasterState(batch, width, height);
    emitVertexState(batch);
    // The ordered queue shares one Y-tiled depth attachment across all color targets.
    if (depthAddress) {
        programDepthSurface(batch, depthAddress, width, height, depthPitch, depthRows, depthFormat);
    }
    batch.emit(0x05000000, 1); // MI_BATCH_BUFFER_END.
}

/** Records the target and vertex buffer changes unique to one frame slot. */
uint32_t* prepareFrame(unsigned char* mapping, unsigned char* shared, unsigned slot,
                       uint64_t address, uint64_t framebuffer, unsigned width, unsigned height,
                       unsigned pitch, bool tiled) {
    const unsigned surfaceOffset = frameStateOffset + slot * frameStateSize;
    writeSurface(shared + stateOffset, surfaceOffset, framebuffer, width, height, pitch, tiled);
    auto* bindings = reinterpret_cast<uint32_t*>(shared + stateOffset + surfaceOffset + bindingTableOffset);
    bindings[0] = surfaceOffset;
    bindings[1] = surfaceOffset + 64;
    Batch batch(mapping + frameBatchOffset);
    batch.emit(0x782a0000, 2, {surfaceOffset + bindingTableOffset}); // 3DSTATE_BINDING_TABLE_POINTERS_PS.
    emitVertexBuffer(batch, address + vertexOffset);
    return batch.cursor();
}

/** Updates the slot's sampler surface after its previous batch has completed. */
void writeTextureSurface(unsigned char* shared, unsigned slot, uint64_t address,
                         unsigned width, unsigned height, unsigned pitch, bool tiled, bool opaqueAlpha) {
    writeSurface(shared + stateOffset, frameStateOffset + slot * frameStateSize + 64,
                 address, width, height, pitch, tiled, bgra8Unorm, opaqueAlpha);
}

/** Flushes color writes before a new attachment or sampled color image becomes active. */
void bindColorImages(uint32_t*& next, unsigned char* shared, unsigned slot, unsigned entry,
                     const ColorImage* target, const ColorImage* sample, unsigned width, unsigned height) {
    auto* heap = shared + stateOffset;
    const auto defaultOffset = frameStateOffset + slot * frameStateSize;
    unsigned table = defaultOffset + bindingTableOffset;
    // Each changed combination gets a table that earlier draw packets cannot overwrite.
    if (target || sample) {
        const auto offset = colorStateOffset + (slot * targetStatesPerSlot + entry) * colorStateStride;
        table = offset + bindingTableOffset;
        auto* bindings = reinterpret_cast<uint32_t*>(heap + table);
        bindings[0] = defaultOffset;
        bindings[1] = defaultOffset + 64;
        // XRGB writes use the same opaque BGRA encoder as the implicit backbuffer.
        if (target) {
            writeSurface(heap, offset, target->address, target->width, target->height, target->pitch, false);
            bindings[0] = offset;
        }
        // The sampler can read the BO that an earlier pass rendered into.
        if (sample) {
            writeSurface(heap, offset + 64, sample->address, sample->width, sample->height, sample->pitch,
                         false, bgra8Unorm, true);
            bindings[1] = offset + 64;
        }
    }

    Batch batch(reinterpret_cast<unsigned char*>(next));
    batch.emit(0x7a000004, 6, {commandStreamerStall | renderTargetFlush | dataCacheFlush});
    batch.emit(0x7a000004, 6, {commandStreamerStall | textureAndStateInvalidate});
    batch.emit(0x782a0000, 2, {table});
    next = batch.cursor();
    clipHud(next, 0, 0, width, height);
}

void bindPixelColors(uint32_t*& next, unsigned char* shared, unsigned slot, unsigned entry,
                     const std::array<const ColorImage*, 3>& targets, const PixelColors& colors,
                     unsigned outputs, unsigned width, unsigned height) {
    auto* heap = shared + stateOffset;
    const unsigned state = pixelStatesOffset + (slot * pixelStatesPerSlot + entry) * pixelStatesStride;
    const unsigned table = state + pixelBindingOffset;
    const unsigned kernel = state + pixelCodeOffset;
    const unsigned backbuffer = frameStateOffset + slot * frameStateSize;
    auto* bindings = reinterpret_cast<uint32_t*>(heap + table);
    auto* instruction = reinterpret_cast<uint32_t*>(heap + kernel);
    const unsigned last = std::bit_width(outputs) - 1;

    // Each color uses a separate SIMD16 payload. The terminating send uses the high GRFs.
    for (unsigned active = outputs; active; active &= active - 1) {
        const unsigned index = std::countr_zero(active);
        const bool final = index == last;
        const unsigned payload = final ? 113 : 80 + index * 8;
        const auto* target = targets[index];
        const unsigned descriptor = state + index * 64;
        if (target) writeSurface(heap, descriptor, target->address, target->width, target->height,
                                 target->pitch, false);
        bindings[index] = target ? descriptor : backbuffer;
        for (unsigned component = 0; component < 4; ++component) {
            *instruction++ = 0x80040061; // (W) mov (16|M0) r*:f immediate:f.
            *instruction++ = ((payload + component * 2) << 24) | 0x00054aa0;
            *instruction++ = 0;
            *instruction++ = std::bit_cast<uint32_t>(colors[index][component]);
        }
        // Render cache SEND encodes the binding index and the headerless RT index separately.
        *instruction++ = final ? 0x80040131 : (0x80049031 | (index << 8));
        *instruction++ = (index << 4) | (final ? 4u : 0u);
        *instruction++ = 0x50000044 | (payload << 8) | (index << 17);
        *instruction++ = 0x00c00000 | (final ? 1u << 18 : 0);
    }

    // These BOs may have been rendered to or sampled since the last binding.
    Batch batch(reinterpret_cast<unsigned char*>(next));
    batch.emit(0x7a000004, 6, {commandStreamerStall | renderTargetFlush | dataCacheFlush});
    batch.emit(0x7a000004, 6, {commandStreamerStall | stateAndVertexInvalidate});
    batch.emit(0x782a0000, 2, {table});
    emitPixelShader(batch, false, kernel, last + 1);
    next = batch.cursor();
    clipHud(next, 0, 0, width, height);
}

/** Binds the per-slot HUD atlas without changing application texture descriptors. */
void writeHudSurface(unsigned char* shared, unsigned slot, uint64_t address,
                     unsigned width, unsigned height, unsigned pitch) {
    const unsigned offset = frameStateOffset + slot * frameStateSize;
    writeSurface(shared + stateOffset, offset + hudSurfaceOffset, address, width, height, pitch, false, r8Unorm);
    auto* bindings = reinterpret_cast<uint32_t*>(shared + stateOffset + offset + hudBindingOffset);
    bindings[0] = offset;
    bindings[1] = offset + hudSurfaceOffset;
}

/** Programs the vertex layout and varying setup for stock ImGui vertices. */
static void hudVertexState(Batch& batch, bool hud) {
    constexpr uint32_t validFloat4 = 1u << 25;
    constexpr uint32_t source = 0x11110000;
    constexpr uint32_t zero = 0x22220000;
    constexpr uint32_t xy = (1u << 25) | (rg32Float << 16);
    constexpr uint32_t color = (1u << 25) | (rgba8Unorm << 16);
    // A second VUE varying supplies the HUD's interpolated vertex color.
    if (hud) {
        // The vertex fetcher fills Z/W with 0/1, UV padding with zeros and normalizes RGBA8.
        batch.emit(0x78090007, 9, {validFloat4, zero, xy, 0x11230000,
                                  xy | 8u, 0x11220000, color | 16u, source});
        batch.emit(0x78490001, 3, {3});
    } else {
        batch.emit(0x78090005, 7, {validFloat4, zero, validFloat4, source, validFloat4 | 16u, source});
    }
    batch.emit(0x781f0004, 6, {(3u << 28) | ((hud ? 2u : 1u) << 22) | (1u << 11) | (1u << 5),
                               0, 0, hud ? 15u : 3u});
}

/** Makes a rectangle with normalized coordinates for an exact nearest-sampled copy. */
static void writeHudRectangle(unsigned char* mapping, unsigned offset, float left, float top,
                              float right, float bottom, float u, float v) {
    // The transparent clear uses zero RGB in the same vertex fields used as UVs during composition.
    const RenderVertex tl{left, top, 0, 1, 0, 0, 0, 0};
    const RenderVertex tr{right, top, 0, 1, u, 0, 0, 0};
    const RenderVertex bl{left, bottom, 0, 1, 0, v, 0, 0};
    const RenderVertex br{right, bottom, 0, 1, u, v, 0, 0};
    const RenderVertex rectangle[]{tl, tr, bl, tr, br, bl};
    std::memcpy(mapping + offset, rectangle, sizeof(rectangle));
}

void bindHudCacheSurface(unsigned char* shared, unsigned slot, uint64_t address,
                         unsigned width, unsigned height, unsigned pitch) {
    const auto cache = cacheStateOffset + slot * cacheStateSize;
    const auto application = frameStateOffset + slot * frameStateSize;
    auto* heap = shared + stateOffset;
    writeSurface(heap, cache, address, width, height, pitch, false, rgba16Float);
    // The cache is written with the coverage atlas and sampled onto the application target.
    auto* raster = reinterpret_cast<uint32_t*>(heap + cache + cacheRasterBindingOffset);
    raster[0] = cache;
    raster[1] = application + hudSurfaceOffset;
    auto* compose = reinterpret_cast<uint32_t*>(heap + cache + cacheComposeBindingOffset);
    compose[0] = application;
    compose[1] = cache;
}

void prepareHudCache(unsigned char* mapping, unsigned left, unsigned top, unsigned width, unsigned height,
                     unsigned surfaceWidth, unsigned surfaceHeight) {
    // Only the covered portion of the fixed-pitch cache is cleared and sampled.
    writeHudRectangle(mapping, cacheVertexOffset, 0, 0, float(width), float(height), 0, 0);
    writeHudRectangle(mapping, cacheVertexOffset + 6 * sizeof(RenderVertex),
                      float(left), float(top), float(left + width), float(top + height),
                      float(width) / surfaceWidth, float(height) / surfaceHeight);
}

void clearHudCache(uint32_t*& next, unsigned slot, uint64_t address,
                   unsigned width, unsigned height, D3DCULL cull) {
    // Drain writes to the application's target before switching to the cache image.
    Batch flush(reinterpret_cast<unsigned char*>(next));
    flush.emit(0x7a000004, 6, {commandStreamerStall | renderTargetFlush});
    // The slot keeps its GPU addresses while the CPU rewrites the crop and packed vertices.
    flush.emit(0x7a000004, 6, {commandStreamerStall | stateAndVertexInvalidate | textureAndStateInvalidate});
    next = flush.cursor();
    // The cache surface uses local pixel coordinates and contains no application depth.
    clipHud(next, 0, 0, width, height);
    Batch batch(reinterpret_cast<unsigned char*>(next));
    batch.emit(0x782a0000, 2, {cacheStateOffset + slot * cacheStateSize + cacheRasterBindingOffset});
    emitVertexBuffer(batch, address + cacheVertexOffset, 6 * sizeof(RenderVertex));
    emitPixelShader(batch, false, transparentShaderOffset);
    next = batch.cursor();
    // Program culling only if the application left a one-sided setup.
    if (cull != D3DCULL_NONE) emitCull(next, D3DCULL_NONE);
    emitDepthState(next, false, false);
    emitBlendState(next, 0, 0, true);
    emitDraw(next, 0, 6);
}

void composeHudCache(uint32_t*& next, unsigned slot, uint64_t address,
                     unsigned width, unsigned height, D3DCULL activeCull, bool refreshed) {
    // Ensure the sampler sees the new crop only after its render writes have drained.
    if (refreshed) {
        Batch flush(reinterpret_cast<unsigned char*>(next));
        flush.emit(0x7a000004, 6, {commandStreamerStall | renderTargetFlush});
        next = flush.cursor();
        emitTextureInvalidate(next);
    }
    clipHud(next, 0, 0, width, height);
    // The cached draw uses the application's vertex layout and has no depth access.
    if (activeCull != D3DCULL_NONE) emitCull(next, D3DCULL_NONE);
    Batch batch(reinterpret_cast<unsigned char*>(next));
    batch.emit(0x782a0000, 2, {cacheStateOffset + slot * cacheStateSize + cacheComposeBindingOffset});
    emitVertexBuffer(batch, address + cacheVertexOffset + 6 * sizeof(RenderVertex), 6 * sizeof(RenderVertex));
    // A just-built crop left the HUD's two-varying vertex state on the queue.
    if (refreshed) hudVertexState(batch, false);
    batch.emit(0x784e0002, 4);
    batch.emit(0x78240000, 2, {premultipliedBlendOffset | 1u});
    batch.emit(0x784d0000, 2, {(1u << 30) | (1u << 29) | (1u << 24) | (19u << 19) |
                               (1u << 14) | (19u << 9) | (1u << 7)});
    next = batch.cursor();
    emitTexturePipeline(next, true, d3d9ClampU | d3d9ClampV);
    emitDraw(next, 0, 6);
}

/** Switches from application draws to the native alpha-blended HUD pipeline. */
void beginHud(uint32_t*& next, unsigned slot, uint64_t address, unsigned vertexBytes,
              uint64_t indexAddress, unsigned indexBytes, D3DCULL appCull, HudTarget target) {
    Batch batch(reinterpret_cast<unsigned char*>(next));
    auto bindings = frameStateOffset + slot * frameStateSize + hudBindingOffset;
    // The cache uses R8 coverage while building its premultiplied color image.
    if (target == HudTarget::cache) bindings = cacheStateOffset + slot * cacheStateSize + cacheRasterBindingOffset;
    batch.emit(0x782a0000, 2, {bindings});
    auto* vb = batch.emit(0x78080003, 5);
    vb[1] = sizeof(HudRenderVertex) | (1u << 14) | (writeBackMocs << 16);
    packAddress(vb + 2, address);
    vb[4] = vertexBytes;
    // ImGui's WORD indices share vertices across adjacent triangles.
    auto* ib = batch.emit(0x780a0003, 5, {writeBackMocs | (1u << 8)});
    packAddress(ib + 2, indexAddress);
    ib[4] = indexBytes;
    hudVertexState(batch, true);
    // A double-sided application draw already programmed the same raster state.
    if (appCull != D3DCULL_NONE) {
        batch.emit(0x78500003, rasterDwords, {static_cast<uint32_t>(D3DCULL_NONE) << 16});
    }
    batch.emit(0x784e0002, 4);
    batch.emit(0x78240000, 2, {hudBlendOffset | 1u});
    batch.emit(0x784d0000, 2, {(1u << 30) | (1u << 29) | (1u << 24) | (19u << 19) |
                               (3u << 14) | (19u << 9) | (1u << 7)});
    auto* shader = batch.emit(0x7820000a, 12);
    shader[1] = hudShaderOffset;
    shader[3] = (2u << 18) | (1u << 27);
    shader[6] = (62u << 23) | (1u << 1);
    shader[7] = 6u << 16;
    batch.emit(0x782f0000, 2, {samplerOffset + 15u * samplerStride});
    next = batch.cursor();
}

/** Draws indexed HUD triangles with the active blend and scissor state. */
void drawHudTriangles(uint32_t*& next, unsigned first, unsigned count) {
    Batch batch(reinterpret_cast<unsigned char*>(next));
    batch.emit(0x7b000005, drawDwords, {triangleList | (1u << 8), count, first, 1});
    next = batch.cursor();
}

/** Writes the drawing rectangle with the inclusive maximum required by Xe. */
void clipHud(uint32_t*& next, unsigned left, unsigned top, unsigned right, unsigned bottom) {
    Batch batch(reinterpret_cast<unsigned char*>(next));
    batch.emit(0x79000002, 4, {(top << 16) | left, ((bottom - 1) << 16) | (right - 1)});
    next = batch.cursor();
}

/** Restores the queue's application state. Depth-enabled draws set depth state themselves. */
void endHud(uint32_t*& next, unsigned slot, uint64_t address, D3DCULL cull, bool textured, unsigned sampler) {
    Batch batch(reinterpret_cast<unsigned char*>(next));
    batch.emit(0x782a0000, 2, {frameStateOffset + slot * frameStateSize + bindingTableOffset});
    emitVertexBuffer(batch, address);
    hudVertexState(batch, false);
    // Restore raster state only when the HUD changed it.
    if (cull != D3DCULL_NONE) {
        batch.emit(0x78500003, rasterDwords, {static_cast<uint32_t>(cull) << 16});
    }
    batch.emit(0x78240000, 2, {blendOffset | 1u});
    batch.emit(0x784d0000, 2, {1u << 30});
    next = batch.cursor();
    emitTexturePipeline(next, textured, sampler);
}

/** Discards stale texture and state cache lines after a managed upload. */
void emitTextureInvalidate(uint32_t*& next) {
    Batch batch(reinterpret_cast<unsigned char*>(next));
    batch.emit(0x7a000004, 6, {commandStreamerStall | textureAndStateInvalidate});
    next = batch.cursor();
}

/** Selects the shader and sampler for this draw. */
void emitTexturePipeline(uint32_t*& next, bool textured, unsigned sampler, bool diffuseAlpha) {
    Batch batch(reinterpret_cast<unsigned char*>(next));
    emitPixelShader(batch, textured, diffuseAlpha ? diffuseAlphaShaderOffset : shaderOffset);
    batch.emit(0x782f0000, 2, {textured ? samplerOffset + sampler * samplerStride : 0});
    next = batch.cursor();
}

unsigned writeBlendState(uint32_t*& next, unsigned char* shared, unsigned slot, unsigned entry, uint32_t key) {
    const unsigned offset = drawBlendOffset + (slot * blendStatesPerSlot + entry) * 64;
    auto* words = reinterpret_cast<uint32_t*>(shared + stateOffset + offset);
    const unsigned op = key >> 8;
    // Direct3D MIN and MAX compare the input colors directly.
    const uint32_t src = op >= D3DBLENDOP_MIN ? 1u : blendFactors[key & 15u];
    const uint32_t dst = op >= D3DBLENDOP_MIN ? 1u : blendFactors[(key >> 4) & 15u];
    const uint32_t fn = blendOperations[op];
    words[0] = 0;
    words[1] = (1u << 31) | (src << 26) | (dst << 21) | (fn << 18) | (1u << 3);
    words[2] = 3;
    std::copy_n(words + 1, 2, words + 3);
    std::copy_n(words + 1, 2, words + 5);
    emitTextureInvalidate(next);
    return offset;
}

void emitBlendState(uint32_t*& next, unsigned offset, uint32_t key, bool color) {
    Batch batch(reinterpret_cast<unsigned char*>(next));
    uint32_t ps = 1u << 30;
    // The pixel backend needs the same factors as the render target blend entry.
    if (key) {
        const bool compare = (key >> 8) >= D3DBLENDOP_MIN;
        const uint32_t src = compare ? 1u : blendFactors[key & 15u];
        const uint32_t dst = compare ? 1u : blendFactors[(key >> 4) & 15u];
        ps |= (1u << 29) | (src << 14) | (dst << 9);
    } else {
        offset = color ? blendOffset : depthOnlyBlendOffset;
    }
    batch.emit(0x78240000, 2, {offset | 1u}); // 3DSTATE_BLEND_STATE_POINTERS.
    batch.emit(0x784d0000, 2, {ps}); // 3DSTATE_PS_BLEND.
    next = batch.cursor();
}

/** Changes the Gen12 rasterizer cull mode, with clockwise defined as front. */
void emitCull(uint32_t*& next, D3DCULL cull) {
    Batch batch(reinterpret_cast<unsigned char*>(next));
    batch.emit(0x78500003, rasterDwords, {static_cast<uint32_t>(cull) << 16});
    next = batch.cursor();
}

/** Programs ALWAYS for a depth clear and LESSEQUAL for depth-tested geometry. */
void emitDepthState(uint32_t*& next, bool depth, bool clear) {
    Batch batch(reinterpret_cast<unsigned char*>(next));
    const uint32_t compare = clear ? 0u : 4u;
    const uint32_t enable = depth ? 3u : 0u; // Both depth test and depth write.
    batch.emit(0x784e0002, 4, {enable | (compare << 5)});
    next = batch.cursor();
}

void emitDepthSurface(uint32_t*& next, uint64_t address, unsigned width, unsigned height,
                      unsigned pitch, unsigned rows, D3DFORMAT format) {
    Batch batch(reinterpret_cast<unsigned char*>(next));
    // Preserve writes when the same depth buffer is rebound in a later pass.
    batch.emit(0x7a000004, 6, {commandStreamerStall | depthCacheFlush});
    programDepthSurface(batch, address, width, height, pitch, rows, format);
    next = batch.cursor();
}

/** Appends a draw using the vertex offset relative to the preconfigured buffer. */
void emitDraw(uint32_t*& next, unsigned first, unsigned count) {
    Batch batch(reinterpret_cast<unsigned char*>(next));
    batch.emit(0x7b000005, drawDwords, {triangleList, count, first, 1}); // 3DPRIMITIVE.
    next = batch.cursor();
}

/** Terminates a batch. The Xe render queue flushes its caches before signalling the fence. */
void endBatch(uint32_t*& next) {
    *next++ = 0x05000000; // MI_BATCH_BUFFER_END.
}

} // namespace intel
