#include "program.hpp"

#include <algorithm>
#include <bit>
#include <cstring>

namespace odx::shader {
namespace {

constexpr uint32_t dxbc = 0x43425844, shdr = 0x52444853, shex = 0x58454853;
constexpr unsigned add = 0, dp4 = 17, mad = 50, mov = 54, mul = 56, ret = 62;

/** Extracts the SM5 instruction chunk while validating all container offsets. */
std::vector<uint32_t> tokens(Bytecode bytecode) {
    // Only a complete word-aligned DXBC shader can reach the decoder.
    if (!bytecode.data || bytecode.size < 32 ||
        bytecode.size % 4 || bytecode.size > 1u << 20) return {};
    std::vector<uint32_t> words(bytecode.size / 4);
    std::memcpy(words.data(), bytecode.data, bytecode.size);
    // Keep every chunk table access inside the blob.
    if (words[0] != dxbc || words[6] != bytecode.size || words[7] > words.size() - 8) return {};
    // The signatures and reflection metadata are independent of the tokenized program.
    for (unsigned index = 0; index < words[7]; ++index) {
        const auto offset = words[8 + index];
        // A shader chunk begins with a type and byte count.
        if (offset % 4 || offset / 4 > words.size() - 2) return {};
        const auto at = offset / 4;
        // Skip metadata chunks without interpreting their contents here.
        if (words[at] != shdr && words[at] != shex) continue;
        const auto size = words[at + 1];
        // The SM5 header repeats the word count after its version token.
        if (size < 8 || size % 4 || size / 4 > words.size() - at - 2 || words[at + 3] != size / 4) return {};
        return {words.begin() + at + 2, words.begin() + at + 2 + size / 4};
    }
    return {};
}

/** Parses one immediate-indexed register operand without reading outside its instruction. */
bool readOperand(std::span<const uint32_t>& words, Operand& result, bool target) {
    // Extended operands and relative register indexing are outside this compiler subset.
    if (words.empty()) return false;
    const uint32_t token = words.front();
    words = words.subspan(1);
    const unsigned type = (token >> 12) & 0xff, indices = (token >> 20) & 3;
    const unsigned components = token & 3, mode = (token >> 2) & 3;
    // Bits 22 through 31 encode non-immediate indices and extension tokens.
    if (token >> 22 || words.size() < indices) return false;
    using File = Operand::File;
    switch (type) {
        case 0: result.file = File::temp; break;
        case 1: result.file = File::input; break;
        case 2: result.file = File::output; break;
        case 4: result.file = File::literal; break;
        case 8: result.file = File::constant; break;
        default: return false;
    }
    // Inline float constants use no register index.
    if (type == 4) {
        const unsigned count = components == 1 ? 1 : 4;
        // Reject truncated literal and writable immediates.
        if (target || indices || (components != 1 && components != 2) || words.size() < count) return false;
        // Scalar literals broadcast to all result lanes.
        for (unsigned n = 0; n < 4; ++n) {
            result.literal[n] = std::bit_cast<float>(words[n % count]);
            result.swizzle[n] = n;
        }
        words = words.subspan(count);
        return true;
    }
    // Operands in the supported DXBC subset use four-component registers.
    if (components != 2 || indices != (type == 8 ? 2u : 1u)) return false;
    result.index = words.front();
    // Only b0 is mapped to the root constants of this pipeline.
    if (type == 8) {
        // A register dimension supplies the row within b0.
        if (result.index || words[1] >= 4) return false;
        result.index = words[1];
    }
    words = words.subspan(indices);
    // Restrict register indices before they can address host-side arrays.
    if ((type == 0 && result.index >= 32) ||
        ((type == 1 || type == 2) && result.index >= 2) || (target && type != 0 && type != 2)) return false;
    // Writable operands use the XP write mask, while readable ones select lanes.
    if (target) {
        result.mask = (token >> 4) & 15;
        return mode == 0 && result.mask;
    }
    // Register reads either select a scalar or swizzle all four source lanes.
    if (mode != 1 && mode != 2) return false;
    // Scalar component selection broadcasts the component to all four lanes.
    for (unsigned n = 0; n < 4; ++n) {
        result.swizzle[n] = (token >> (4 + (mode == 1 ? n * 2 : 0))) & 3;
    }
    return true;
}

} // namespace

/** Decodes the supported SM5 vertex instructions into operand records. */
bool Sm5Compiler::prepareVertex(Bytecode bytecode, VertexProgram& output) const {
    const auto body = tokens(bytecode);
    // Program type one, shader model five.
    if (body.size() < 3 || body[0] != 0x10050) return false;
    // Every token provides a bounded instruction length.
    for (size_t at = 2; at < body.size();) {
        const auto token = body[at];
        const unsigned code = token & 0x7ff, length = (token >> 24) & 0x7f;
        // Skip only declarations describing the inputs, outputs, b0 and temporary registers.
        if (!length || length > body.size() - at || (token & 0x80000000u)) return false;
        std::span<const uint32_t> operands(body.data() + at + 1, length - 1);
        at += length;
        // Returning must end the program and follow executable arithmetic.
        if (code == ret) return length == 1 && at == body.size() && !output.empty();
        // Declarations carry their own metadata and consume no execution state.
        if (code == 0x59 || code == 0x5f || code == 0x65 || code == 0x67 || code == 0x68) continue;
        // Unsupported control flow, addressing modes and modifiers fail at pipeline creation.
        if ((token & 0x00fff800u) || (code != mov && code != mul && code != add && code != dp4 && code != mad)) return false;
        Instruction instruction{};
        instruction.opcode = code;
        // The destination and first input are required for every supported operation.
        if (!readOperand(operands, instruction.target, true) || !readOperand(operands, instruction.lhs, false) ||
            (code != mov && !readOperand(operands, instruction.rhs, false)) ||
            (code == mad && !readOperand(operands, instruction.addend, false)) || !operands.empty()) return false;
        output.push_back(instruction);
    }
    return false;
}

/** Recognizes the meaning of the pixel shader by tracking register lanes. */
bool Sm5Compiler::preparePixel(Bytecode bytecode) const {
    constexpr unsigned sampleOpcode = 0x45;
    constexpr uint32_t floatTexture2D = 0x04001858, defaultSampler = 0x0300005a;
    constexpr uint32_t linearInput = 0x03001062, outputDeclaration = 0x03000065;
    constexpr unsigned u = 1, v = 2, red = 3;
    const auto body = tokens(bytecode);
    // 0x50 denotes a Shader Model 5 pixel stage.
    if (body.size() < 3 || body[0] != 0x50) return false;

    using Lanes = std::array<unsigned, 4>;
    std::array<Lanes, 32> temporary{};
    Lanes target{};
    constexpr Lanes uv{u, v, 0, 0}, rgba{red, red + 1, red + 2, red + 3};
    bool sampler = false, texture = false, input = false, output = false, sampled = false;
    unsigned temps = 0;
    // Interpret the declaration and instruction boundaries independently of their ordering.
    for (size_t at = 2; at < body.size();) {
        const auto token = body[at];
        const unsigned opcode = token & 0x7ff, length = (token >> 24) & 0x7f;
        // Extended instruction modifiers are outside the supported pixel subset.
        if (!length || length > body.size() - at || (token >> 31)) return false;
        std::span<const uint32_t> operands(body.data() + at + 1, length - 1);
        at += length;
        // Allow all standard declaration orders, and temporary registers used for equivalent MOVs.
        switch (token) {
            case defaultSampler:
                if (sampler || operands[0] != 0x00106000 || operands[1] != 0) return false;
                sampler = true;
                continue;
            case floatTexture2D:
                if (texture || operands[0] != 0x00107001 || operands[1] != 0 || operands[2] != 0x5555) return false;
                texture = true;
                continue;
            case linearInput:
                if (input || (operands[0] & ~0xc0u) != 0x00101032 || operands[1] != 1) return false;
                input = true;
                continue;
            case outputDeclaration:
                if (output || operands[0] != 0x001020f2 || operands[1] != 0) return false;
                output = true;
                continue;
            case 0x02000068: // DCL_TEMPS.
                if (temps || !operands[0] || operands[0] > temporary.size()) return false;
                temps = operands[0];
                continue;
            default:
                break;
        }
        // The final color must be the four unmodified channels from the texture sample.
        if (token == 0x0100003e) {
            return at == body.size() && sampler && texture && input && output && sampled && target == rgba;
        }
        // The accepted executable operations are unmodified SAMPLE and MOV.
        if ((token & 0x00fff800u) || (opcode != mov && opcode != sampleOpcode)) return false;
        Operand dest{}, source{};
        // A destination can be a declared temp or color zero. Sources must be registers.
        if (!readOperand(operands, dest, true) || !readOperand(operands, source, false)) return false;
        using File = Operand::File;
        const auto* from = source.file == File::input && source.index == 1 ? &uv :
                           source.file == File::temp && source.index < temps ? &temporary[source.index] : nullptr;
        auto* to = dest.file == File::output && dest.index == 0 ? &target :
                   dest.file == File::temp && dest.index < temps ? &temporary[dest.index] : nullptr;
        // All referenced registers must belong to this pipeline.
        if (!from || !to) return false;

        Lanes result{};
        // Resolve source lanes before writing so a temporary can alias both operands.
        for (unsigned lane = 0; lane < 4; ++lane) result[lane] = (*from)[source.swizzle[lane]];
        // The chosen GPU kernel implements one perspective-correct sample of t0 with s0.
        if (opcode == sampleOpcode) {
            constexpr uint32_t bindings[]{0x00107e46, 0, 0x00106000, 0};
            // Require the same UV channels and the original sampled channel order.
            if (sampled || result[0] != u || result[1] != v ||
                !std::ranges::equal(operands, bindings)) return false;
            result = rgba;
            sampled = true;
        } else if (!operands.empty()) {
            return false;
        }
        // Match the DXBC destination write mask, including split copies.
        for (unsigned lane = 0; lane < 4; ++lane) {
            if (dest.mask & (1u << lane)) (*to)[lane] = result[lane];
        }
    }
    return false;
}

bool Compiler::prepare(Bytecode vertex, Bytecode pixel, Program& output) const {
    Program next;
    // Invalid shaders leave the caller's previous program untouched.
    if (!prepareVertex(vertex, next.vertex) || !preparePixel(pixel)) return false;
    output = std::move(next);
    return true;
}

/** Executes the validated vertex arithmetic with D3D register semantics. */
std::array<Float4, 2> shade(const VertexProgram& program, const Float4& position, const Float4& uv,
                           const Constants& constants) {
    const std::array input{position, uv};
    std::array<Float4, 2> output{};
    std::array<Float4, 32> temporary{};
    /** Reads one validated source register, applying its lane selection. */
    const auto read = [&](const Operand& operand) {
        using File = Operand::File;
        const auto i = operand.index;
        const auto& lanes = operand.file == File::temp ? temporary[i] :
                            operand.file == File::input ? input[i] :
                            operand.file == File::output ? output[i] :
                            operand.file == File::constant ? constants[i] : operand.literal;
        const auto& order = operand.swizzle;
        return Float4{lanes[order[0]], lanes[order[1]], lanes[order[2]], lanes[order[3]]};
    };
    // Read all inputs before writing the destination, which may alias one of them.
    for (const auto& op : program) {
        const auto a = read(op.lhs), b = read(op.rhs), c = read(op.addend);
        auto& target = op.target.file == Operand::File::output
            ? output[op.target.index] : temporary[op.target.index];
        const float dot = op.opcode == dp4 ? a[0]*b[0] + a[1]*b[1] + a[2]*b[2] + a[3]*b[3] : 0;
        // Each enabled destination channel reads the corresponding source lane.
        for (unsigned i = 0; i < 4; ++i) {
            // The checked decoder ensures that no other opcodes reach the interpreter.
            if (op.target.mask & (1u << i)) {
                switch (op.opcode) {
                    case add: target[i] = a[i] + b[i]; break;
                    case mul: target[i] = a[i] * b[i]; break;
                    case mad: target[i] = a[i] * b[i] + c[i]; break;
                    case dp4: target[i] = dot; break;
                    default: target[i] = a[i]; break;
                }
            }
        }
    }
    return output;
}

} // namespace odx::shader
