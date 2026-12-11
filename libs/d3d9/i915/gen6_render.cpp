#include "gen6_render.hpp"
#include "../device_backend.hpp"

#include <algorithm>
#include <bit>
#include <cstring>
#include <initializer_list>

namespace intel {
namespace {

// State offsets are relative to the common surface, dynamic and instruction base.
constexpr unsigned firstSlot = 64;
constexpr unsigned slotStride = 192;
constexpr unsigned textureSurface = 64;
constexpr unsigned bindingTable = 128;
constexpr unsigned blendState = 1280;
constexpr unsigned maskedBlendState = 1344;
constexpr unsigned depthDisabled = 1408;
constexpr unsigned depthAlways = 1472;
constexpr unsigned depthLessEqual = 1536;
constexpr unsigned colorCalculation = 1600;
constexpr unsigned ccViewport = 1664;
constexpr unsigned diffuseProgram = 2048;
constexpr unsigned texturedProgram = 2560;
constexpr unsigned samplerStates = 3072;
constexpr unsigned samplerStride = 32;
constexpr unsigned samplerCount = 16;
static_assert(firstSlot + slotStride * maxFrameSlots <= blendState);
static_assert(samplerStates + samplerCount * samplerStride <= legacyVertexOffset - stateOffset);

constexpr uint32_t depthFlush = 1u << 0;
constexpr uint32_t scoreboardStall = 1u << 1;
constexpr uint32_t stateInvalidate = 1u << 2;
constexpr uint32_t vertexInvalidate = 1u << 4;
constexpr uint32_t textureInvalidate = 1u << 10;
constexpr uint32_t renderFlush = 1u << 12;
constexpr uint32_t depthStall = 1u << 13;
constexpr uint32_t writeImmediate = 1u << 14;
constexpr uint32_t commandStall = 1u << 20;
constexpr uint32_t ggttDestination = 1u << 2;
constexpr uint32_t batchEnd = 0x05000000;

// Assembled from gen6_shaders.asm with intel-gen4asm -g 6.
constexpr uint32_t diffuseShader[][4] = {
    { 0x0060005a, 0x204077be, 0x000000c0, 0x008d0040 },
    { 0x0060005a, 0x206077be, 0x000000c0, 0x008d0080 },
    { 0x0060005a, 0x208077be, 0x000000d0, 0x008d0040 },
    { 0x0060005a, 0x20a077be, 0x000000d0, 0x008d0080 },
    { 0x0060005a, 0x20c077be, 0x000000e0, 0x008d0040 },
    { 0x0060005a, 0x20e077be, 0x000000e0, 0x008d0080 },
    { 0x00800001, 0x210003fe, 0x00000000, 0x3f800000 },
    { 0x05800031, 0x24001cc8, 0x00000040, 0x90019000 },
};

constexpr uint32_t textureShader[][4] = {
    { 0x0060005a, 0x204077be, 0x000000c0, 0x008d0040 },
    { 0x0060005a, 0x206077be, 0x000000c0, 0x008d0080 },
    { 0x0060005a, 0x208077be, 0x000000d0, 0x008d0040 },
    { 0x0060005a, 0x20a077be, 0x000000d0, 0x008d0080 },
    { 0x00000201, 0x20080061, 0x00000000, 0x00000000 },
    { 0x00600001, 0x20200022, 0x008d0000, 0x00000000 },
    { 0x02800031, 0x21c01cc9, 0x00000020, 0x0a8a0001 },
    { 0x00800001, 0x204003be, 0x008d01c0, 0x00000000 },
    { 0x00800001, 0x208003be, 0x008d0200, 0x00000000 },
    { 0x00800001, 0x20c003be, 0x008d0240, 0x00000000 },
    { 0x00800001, 0x210003be, 0x008d0280, 0x00000000 },
    { 0x05800031, 0x24001cc8, 0x00000040, 0x90019000 },
};

/** Emits a Gen6 packet and zeros the reserved dwords. */
void emit(uint32_t*& next, uint32_t header, unsigned dwords,
          std::initializer_list<uint32_t> fields = {}) {
    std::fill_n(next, dwords, 0u);
    *next = header;
    std::copy(fields.begin(), fields.end(), next + 1);
    next += dwords;
}

/** Addresses a dword array in the batch's mapped state heap. */
uint32_t* state(unsigned char* mapping, unsigned offset) {
    return reinterpret_cast<uint32_t*>(mapping + stateOffset + offset);
}

/** Programs a linear BGRA8 render or sampler surface. */
void writeSurface(uint32_t* surface, uint64_t address, unsigned width,
                  unsigned height, unsigned pitch) {
    constexpr uint32_t surface2D = 1u << 29;
    constexpr uint32_t bgra8 = 0xc0u << 18;
    constexpr uint32_t renderCacheReadWrite = 1u << 8;
    surface[0] = surface2D | bgra8 | renderCacheReadWrite;
    surface[1] = static_cast<uint32_t>(address);
    surface[2] = ((height - 1) << 19) | ((width - 1) << 6);
    surface[3] = (pitch - 1) << 3;
}

/** Fills the blend, depth, viewport, shader and sampler state used by all slots. */
void writePipelineState(unsigned char* mapping) {
    std::memset(mapping + stateOffset, 0, legacyVertexOffset - stateOffset);
    state(mapping, blendState)[1] = 3; // Clamp RGBA to the UNORM attachment.
    state(mapping, maskedBlendState)[1] = 3 | (0xfu << 24);
    constexpr uint32_t testAndWrite = (1u << 31) | (1u << 26);
    state(mapping, depthAlways)[2] = testAndWrite;
    state(mapping, depthLessEqual)[2] = testAndWrite | (4u << 27);
    state(mapping, ccViewport)[1] = std::bit_cast<uint32_t>(1.0f);

    std::memcpy(state(mapping, diffuseProgram), diffuseShader, sizeof(diffuseShader));
    std::memcpy(state(mapping, texturedProgram), textureShader, sizeof(textureShader));
    // Store every D3D9 combination of point/linear and wrap/clamp for sampler zero.
    for (unsigned flags = 0; flags < samplerCount; ++flags) {
        auto* sampler = state(mapping, samplerStates + flags * samplerStride);
        const bool minLinear = (flags & d3d9MinLinear) != 0;
        const bool magLinear = (flags & d3d9MagLinear) != 0;
        sampler[0] = (minLinear << 14) | (magLinear << 17) |
                     (static_cast<uint32_t>(minLinear != magLinear) << 27);
        sampler[1] = ((flags & d3d9ClampU) ? 2u << 6 : 0) |
                     ((flags & d3d9ClampV) ? 2u << 3 : 0);
        sampler[3] = 0x3fu << 13; // Enable address rounding on all axes.
    }
}

/** Orders a post-sync write before a Gen6 render or depth cache flush. */
void prepareFlush(uint32_t*& next, uint32_t scratch) {
    emit(next, 0x7a000003, 5, {commandStall | scoreboardStall});
    emit(next, 0x7a000003, 5, {writeImmediate, scratch | ggttDestination});
}

/** Initializes disabled vertex stages and the fixed-function VUE fetch. */
void emitVertexState(uint32_t*& next) {
    emit(next, 0x78050001, 3, {24}); // URB: 24 VS entries, no GS entries.
    emit(next, 0x78150003, 5); // CONSTANT_VS.
    emit(next, 0x78100004, 6); // VS passthrough.
    emit(next, 0x78160003, 5); // CONSTANT_GS.
    emit(next, 0x78110005, 7); // GS passthrough.
    // Accept screen-space XYZRHW from the D3D9 transform and clipping path.
    constexpr uint32_t acceptScreenCoordinates = (1u << 31) | (4u << 13) | (1u << 9);
    emit(next, 0x78120002, 4, {0, acceptScreenCoordinates}); // CLIP.
    constexpr uint32_t validFloat4 = 1u << 25;
    constexpr uint32_t zero = 0x22220000;
    constexpr uint32_t source = 0x11110000;
    // Fetch a zero VUE header, a screen-space XYZW and one four-component varying.
    emit(next, 0x78090005, 7, {validFloat4, zero, validFloat4, source,
                               validFloat4 | 16u, source});
}

} // namespace

/** Initializes Gen6 state once for the ordered render queue. */
void Gen6Encoder::preparePipeline(unsigned char* mapping, uint64_t address, unsigned width,
                                  unsigned height, uint64_t depthAddress, unsigned depthPitch,
                                  unsigned, D3DFORMAT depthFormat, uint64_t scratchAddress) {
    writePipelineState(mapping);
    auto* next = reinterpret_cast<uint32_t*>(mapping);
    const auto scratch = static_cast<uint32_t>(scratchAddress);
    emit(next, 0x69040000, 1); // PIPELINE_SELECT: 3D.
    emit(next, 0x61020000, 2); // STATE_SIP.
    const uint32_t base = static_cast<uint32_t>(address + stateOffset) | 1u;
    emit(next, 0x61010008, 10, {0, base, base, 0, base, 0, 1, 0, 1}); // STATE_BASE_ADDRESS.
    emit(next, 0x7a000003, 5, {stateInvalidate | (1u << 11)}); // Reload state and instructions.
    prepareFlush(next, scratch);
    emit(next, 0x790d0001, 3); // MULTISAMPLE: one center sample.
    emit(next, 0x78180000, 2, {1}); // SAMPLE_MASK.
    emitVertexState(next);

    emit(next, 0x780d1002, 4, {0, 0, ccViewport}); // VIEWPORT_STATE_POINTERS_CC.
    emit(next, 0x78170003, 5); // CONSTANT_PS.
    emitCull(next, D3DCULL_CCW);
    emitDepthState(next, false, false, true);
    emitTexturePipeline(next, false, 0);

    // A depth surface change requires depth stall, flush, then stall again.
    prepareFlush(next, scratch);
    emit(next, 0x7a000003, 5, {depthStall});
    emit(next, 0x7a000003, 5, {depthFlush});
    emit(next, 0x7a000003, 5, {depthStall});
    // Program a null depth surface for draws that never use a Z-buffer.
    if (depthAddress) {
        const uint32_t format = depthFormat == D3DFMT_D16 ? 5u : 3u;
        const uint32_t depth2D = (1u << 29) | (format << 18) | (3u << 26);
        emit(next, 0x79050005, 7, {depth2D | (depthPitch - 1),
                                  static_cast<uint32_t>(depthAddress),
                                  ((height - 1) << 19) | ((width - 1) << 6)});
    } else {
        emit(next, 0x79050005, 7, {(7u << 29) | (1u << 18)});
    }
    emit(next, 0x79100000, 2); // CLEAR_PARAMS: rasterize clears without HiZ.
    emit(next, 0x79000002, 4, {0, ((height - 1) << 16) | (width - 1)}); // DRAWING_RECTANGLE.
    *next = batchEnd;
}

/** Records slot-local bindings and leaves space for the frame's draw commands. */
uint32_t* Gen6Encoder::prepareFrame(unsigned char* mapping, unsigned char* shared, unsigned slot,
                                   uint64_t address, uint64_t framebuffer, unsigned width,
                                   unsigned height, unsigned pitch, bool) {
    const unsigned offset = firstSlot + slot * slotStride;
    writeSurface(state(shared, offset), framebuffer, width, height, pitch);
    auto* bindings = state(shared, offset + bindingTable);
    bindings[0] = offset;
    bindings[1] = offset + textureSurface;

    auto* next = reinterpret_cast<uint32_t*>(mapping + frameBatchOffset);
    emit(next, 0x7a000003, 5, {vertexInvalidate}); // A retired slot may have new CPU vertices.
    emit(next, 0x78011002, 4, {0, 0, offset + bindingTable});
    const auto vertex = static_cast<uint32_t>(address + legacyVertexOffset);
    constexpr uint32_t vertexBytes = legacyVertexCapacity * sizeof(RenderVertex);
    emit(next, 0x78080003, 5, {sizeof(RenderVertex), vertex, vertex + vertexBytes - 1});
    return next;
}

/** Rewrites the texture descriptor after the slot's previous use has retired. */
void Gen6Encoder::writeTextureSurface(unsigned char* shared, unsigned slot, uint64_t address,
                                       unsigned width, unsigned height, unsigned pitch, bool) {
    writeSurface(state(shared, firstSlot + slot * slotStride + textureSurface), address, width, height, pitch);
}

/** Invalidates both cached surface descriptors and texture data before a draw. */
void Gen6Encoder::emitTextureInvalidate(uint32_t*& next) {
    emit(next, 0x7a000003, textureInvalidateDwords, {stateInvalidate | textureInvalidate});
}

/** Configures raster culling while retaining the same viewport and varying layout. */
void Gen6Encoder::emitCull(uint32_t*& next, D3DCULL cull) {
    const auto mode = static_cast<uint32_t>(cull); // Clockwise front, NONE=1, FRONT=2, BACK=3.
    emit(next, 0x78130012, rasterDwords, {(1u << 22) | (1u << 11) | (1u << 4),
                                         0, mode << 29, 2u << 25});
}

/** Sets both the depth comparison and the draw's color-write mask. */
void Gen6Encoder::emitDepthState(uint32_t*& next, bool depth, bool clear, bool color) {
    const unsigned blend = color ? blendState : maskedBlendState;
    const unsigned z = !depth ? depthDisabled : clear ? depthAlways : depthLessEqual;
    emit(next, 0x780e0002, depthStateDwords, {blend | 1u, z | 1u, colorCalculation | 1u});
}

/** Dispatches the selected SIMD16 kernel with one perspective-correct varying. */
void Gen6Encoder::emitTexturePipeline(uint32_t*& next, bool textured, unsigned sampler) {
    const unsigned program = textured ? texturedProgram : diffuseProgram;
    const unsigned bindingCount = textured ? (1u << 27) | (2u << 18) : 1u << 18;
    const unsigned samplerState = textured ? samplerStates + sampler * samplerStride : 0;
    emit(next, 0x78021002, 4, {0, 0, samplerState});
    // 40 threads is the limit on the smallest Gen6 GPU and works on GT2.
    emit(next, 0x78140007, 9, {program, bindingCount, 0, 6u << 16,
                              (39u << 25) | (1u << 19) | (1u << 1),
                              (1u << 20) | (1u << 10)});
}

/** Appends a non-indexed triangle list with one instance. */
void Gen6Encoder::emitDraw(uint32_t*& next, unsigned first, unsigned count) {
    emit(next, 0x7b000004 | (4u << 10), drawDwords, {count, first, 1});
}

/** Flushes the attachments before the render completion fence. */
void Gen6Encoder::endRenderBatch(uint32_t*& next, uint64_t address) {
    const auto scratch = static_cast<uint32_t>(address);
    prepareFlush(next, scratch);
    emit(next, 0x7a000003, 5, {commandStall | renderFlush | depthFlush | writeImmediate,
                              scratch | ggttDestination});
    *next++ = batchEnd;
}

} // namespace intel
