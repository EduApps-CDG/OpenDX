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
constexpr unsigned frameStateSize = 192;
constexpr unsigned bindingTableOffset = 128;
constexpr unsigned blendOffset = frameStateOffset + frameStateSize * maxFrameSlots;
constexpr unsigned depthOnlyBlendOffset = blendOffset + 64;
constexpr unsigned colorCalcOffset = depthOnlyBlendOffset + 64;
constexpr unsigned ccViewportOffset = colorCalcOffset + 64;
constexpr unsigned sfViewportOffset = ccViewportOffset + 64;
constexpr unsigned shaderOffset = sfViewportOffset + 64;
constexpr unsigned textureShaderOffset = shaderOffset + 256;
constexpr unsigned samplerOffset = textureShaderOffset + 192;
constexpr unsigned samplerStride = 32;
constexpr unsigned samplerVariants = 16;
constexpr unsigned stateSizeInPages = (vertexOffset - stateOffset) / 4096;

constexpr uint32_t writeBackMocs = 2u << 1;
constexpr uint32_t bgra8Unorm = 0x0c0;
constexpr uint32_t rgba32Float = 0;
constexpr uint32_t triangleList = 4;

constexpr uint32_t commandStreamerStall = 1u << 20;
constexpr uint32_t renderTargetFlush = 1u << 12;
constexpr uint32_t dataCacheFlush = 1u << 5;
constexpr uint32_t depthCacheFlush = 1u << 0;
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
static_assert(textureShaderOffset + sizeof(textureShader) <= samplerOffset);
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

/** Defines a BGRA 2D surface in the shared state heap. */
void writeSurface(unsigned char* mapping, unsigned surfaceOffset, uint64_t framebuffer,
                       unsigned width, unsigned height, unsigned pitch, bool tiled) {
    auto* surface = reinterpret_cast<uint32_t*>(mapping + surfaceOffset);
    std::fill_n(surface, 16, 0u);
    // 2D surface, 4x4 alignment, read/write render cache, optional Intel Y tiling.
    surface[0] = (1u << 29) | (bgra8Unorm << 18) | (1u << 16) | (1u << 14) | (1u << 8);
    if (tiled) {
        surface[0] |= 3u << 12;
    }
    surface[1] = writeBackMocs << 24;
    surface[2] = ((height - 1) << 16) | (width - 1);
    surface[3] = pitch - 1;
    surface[5] = 1u << 8; // Mip-tail start LOD.
    surface[7] = (4u << 25) | (5u << 22) | (6u << 19) | (7u << 16); // RGBA selectors.
    packAddress(surface + 8, framebuffer);
}

/** Initializes the immutable blend, viewport and shader data in the shared heap. */
void writePipelineState(unsigned char* mapping) {
    std::memset(mapping + frameStateOffset, 0, vertexOffset - stateOffset - frameStateOffset);
    auto* blend = reinterpret_cast<uint32_t*>(mapping + blendOffset);
    blend[1] = (1u << 26) | (17u << 21); // Source ONE, destination ZERO, blending disabled.
    blend[2] = 1u << 1; // Clamp source color to UNORM.
    // Use the same pipeline to clear only depth with all four color channels masked.
    auto* depthOnlyBlend = reinterpret_cast<uint32_t*>(mapping + depthOnlyBlendOffset);
    depthOnlyBlend[1] = blend[1] | 0xfu;
    depthOnlyBlend[2] = blend[2];
    auto* depthRange = reinterpret_cast<uint32_t*>(mapping + ccViewportOffset);
    depthRange[1] = std::bit_cast<uint32_t>(1.0f);
    std::memcpy(mapping + shaderOffset, diffuseShader, sizeof(diffuseShader));
    std::memcpy(mapping + textureShaderOffset, textureShader, sizeof(textureShader));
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
void emitVertexBuffer(Batch& batch, uint64_t vertexAddress) {
    auto* vb = batch.emit(0x78080003, 5); // 3DSTATE_VERTEX_BUFFERS.
    vb[1] = sizeof(RenderVertex) | (1u << 14) | (writeBackMocs << 16);
    packAddress(vb + 2, vertexAddress);
    vb[4] = vertexCapacity * sizeof(RenderVertex);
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
void emitPixelShader(Batch& batch, bool textured) {
    auto* ps = batch.emit(0x7820000a, 12); // 3DSTATE_PS.
    ps[1] = textured ? textureShaderOffset : shaderOffset;
    ps[3] = textured ? (2u << 18) | (1u << 27) : 1u << 18;
    ps[6] = (62u << 23) | (1u << 1); // Thread limit and SIMD16 dispatch.
    ps[7] = 6u << 16; // Varying setup data starts at r6.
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
    auto* depth = batch.emit(0x78050006, 8, {7u << 29}); // 3DSTATE_DEPTH_BUFFER, null surface.
    depth[5] = writeBackMocs;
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
                     uint64_t depthAddress, unsigned depthPitch, unsigned depthRows) {
    writePipelineState(mapping + stateOffset);
    Batch batch(mapping);
    emitStateBases(batch, address + stateOffset);
    emitShaderStages(batch);
    emitRasterState(batch, width, height);
    emitVertexState(batch);
    // The swap chain retains one discardable depth attachment on this ordered queue.
    if (depthAddress) {
        auto* depth = batch.emit(0x78050006, 8); // 3DSTATE_DEPTH_BUFFER.
        depth[1] = (1u << 29) | (1u << 28) | (3u << 24) | (depthPitch - 1); // 2D D24X8.
        packAddress(depth + 2, depthAddress);
        depth[4] = ((height - 1) << 17) | ((width - 1) << 1);
        depth[5] = writeBackMocs;
        depth[6] = 15u << 26; // No mip tail in this single-level surface.
        depth[7] = depthRows / 4;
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
                         unsigned width, unsigned height, unsigned pitch, bool tiled) {
    writeSurface(shared + stateOffset, frameStateOffset + slot * frameStateSize + 64,
                 address, width, height, pitch, tiled);
}

/** Discards stale texture and state cache lines after a managed upload. */
void emitTextureInvalidate(uint32_t*& next) {
    Batch batch(reinterpret_cast<unsigned char*>(next));
    batch.emit(0x7a000004, 6, {commandStreamerStall | textureAndStateInvalidate});
    next = batch.cursor();
}

/** Writes a post-sync GPU timestamp for an opt-in profiling boundary. */
void emitTimestamp(uint32_t*& next, uint64_t address) {
    Batch batch(reinterpret_cast<unsigned char*>(next));
    auto* packet = batch.emit(0x7a000004, timestampDwords,
        {commandStreamerStall | renderTargetFlush | depthCacheFlush | (3u << 14)});
    packAddress(packet + 2, address);
    next = batch.cursor();
}

/** Selects the shader and sampler for this draw. */
void emitTexturePipeline(uint32_t*& next, bool textured, unsigned sampler) {
    Batch batch(reinterpret_cast<unsigned char*>(next));
    emitPixelShader(batch, textured);
    batch.emit(0x782f0000, 2, {textured ? samplerOffset + sampler * samplerStride : 0});
    next = batch.cursor();
}

/** Changes the Gen12 rasterizer cull mode, with clockwise defined as front. */
void emitCull(uint32_t*& next, D3DCULL cull) {
    Batch batch(reinterpret_cast<unsigned char*>(next));
    batch.emit(0x78500003, rasterDwords, {static_cast<uint32_t>(cull) << 16});
    next = batch.cursor();
}

/** Programs ALWAYS for a depth clear and LESSEQUAL for depth-tested geometry. */
void emitDepthState(uint32_t*& next, bool depth, bool clear, bool color) {
    Batch batch(reinterpret_cast<unsigned char*>(next));
    const uint32_t compare = clear ? 0u : 4u;
    const uint32_t enable = depth ? 3u : 0u; // Both depth test and depth write.
    batch.emit(0x784e0002, 4, {enable | (compare << 5)});
    batch.emit(0x78240000, 2, {(color ? blendOffset : depthOnlyBlendOffset) | 1u});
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
