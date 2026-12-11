#pragma once

#include "../device_backend.hpp"
#include "../pixel_shader.hpp"
#include "render.hpp"

#include <algorithm>
#include <array>
#include <bit>
#include <cmath>
#include <new>
#include <vector>

namespace intel {

/** Compiles uniform arithmetic and direct texture copies for the Intel pixel stage. */
class PixelShader final : public D3D9PixelShaderExecutable {
    private:enum class Opcode : uint8_t {
        mov = 1, add, sub, mad, mul, rcp, rsq, dp3, dp4, min, max, slt, sge, exp, log,
        lrp = 18, frc, pow = 32, abs = 35, nrm, cmp = 88, dp2add = 90,
    };
    private:enum class Bank : uint8_t { temporary, deviceConstant, literal };
    private:struct Source {
        uint8_t index, swizzle, modifier;
        Bank bank;
    };
    private:struct Instruction {
        Opcode opcode;
        uint8_t destination, mask;
        bool saturate;
        std::array<Source, 3> sources;
    };

    /** Validates the shader's register banks and lowers the supported opcodes before returning success. */
    public:static HRESULT compile(const D3D9PixelShaderBytecode& bytecode,
                                  std::unique_ptr<D3D9PixelShaderExecutable>& result) {
        if (!bytecode.colorOutputs || (bytecode.colorOutputs & ~7u)) return D3DERR_NOTAVAILABLE;
        try {
            auto shader = std::make_unique<PixelShader>();
            // A plain copy can run the resident Gen12 sampler kernel without allocating shader code.
            shader->textureCopy = isTextureCopy(bytecode);
            if (shader->textureCopy) {
                shader->outputMask = 1;
            } else {
                const auto status = shader->parse(bytecode);
                if (FAILED(status)) return status;
                shader->identity = d3d9ResourceIdentity();
            }
            result = std::move(shader);
            return D3D_OK;
        } catch (const std::bad_alloc&) {
            return E_OUTOFMEMORY;
        }
    }

    /** Returns the backend identity without retaining a pointer in an in-flight command queue. */
    public:uint64_t id() const { return identity; }

    /** Reports which color outputs can be written by the compiled program. */
    public:unsigned outputs() const { return outputMask; }

    /** Reports whether the draw can use the resident t0/s0 texture-sampling kernel. */
    public:bool samplesTexture() const { return textureCopy; }

    /** Evaluates one uniform color per output, with immediate DEF values overriding device constants. */
    public:PixelColors colors(const D3D9PixelShaderConstants* device) const {
        if (!usesDeviceConstants) return constantColors;
        return evaluate(device);
    }

    /** Decodes the split D3D9 register type without depending on the PE headers. */
    private:static unsigned registerType(uint32_t token) {
        return ((token >> 28) & 7u) | ((token >> 8) & 0x18u);
    }

    /** Recognizes ps_2_0 texture copies whose observable result is texld(t0, s0) written to oC0. */
    private:static bool isTextureCopy(const D3D9PixelShaderBytecode& bytecode) {
        if (bytecode.version != 0xffff0200 || bytecode.colorOutputs != 1) return false;
        bool coordinates = false, sampler = false, sampled = false, output = false;
        uint32_t copies = 0;
        const auto words = bytecode.tokens;
        for (std::size_t i = 1; i < words.size();) {
            const uint32_t operation = words[i++];
            if (operation == 0x0000ffff) return sampled && output;
            const bool comment = (operation & 0xffffu) == 0xfffeu;
            const unsigned count = comment ? (operation >> 16) & 0x7fffu : (operation >> 24) & 15u;
            if (count > words.size() - i) return false;
            const auto operands = words.subspan(i, count);
            i += count;
            if (comment || !operation) continue;

            switch (operation) {
            case 0x0200001f: {
                // Require t0.xy and the default 2D declaration of s0 before executable instructions.
                if (sampled) return false;
                const uint32_t target = operands[1];
                if ((target & ~0x000f0000u) == 0xb0000000u &&
                    (target & 0x00030000u) == 0x00030000u && operands[0] == 0x80000000u && !coordinates) {
                    coordinates = true;
                } else if (target == 0xa00f0800u && operands[0] == 0x90000000u && !sampler) {
                    sampler = true;
                } else {
                    return false;
                }
                break;
            }
            case 0x03000042: {
                // Accept exactly one unmodified, non-dependent sample through the first sampler.
                const uint32_t target = operands[0];
                if (!coordinates || !sampler || sampled || (target & ~31u) != 0x800f0000u ||
                    operands[1] != 0xb0e40000u || operands[2] != 0xa0e40800u) return false;
                sampled = true;
                copies = 1u << (target & 31u);
                break;
            }
            case 0x02000001: {
                // Track full vector moves so temporary renaming does not change the chosen hardware kernel.
                const uint32_t source = operands[1], target = operands[0];
                if (!sampled || (source & ~31u) != 0x80e40000u || !(copies & (1u << (source & 31u))))
                    return false;
                if (target == 0x800f0800u) output = true;
                else if ((target & ~31u) == 0x800f0000u) copies |= 1u << (target & 31u);
                else return false;
                break;
            }
            default: return false;
            }
        }
        return false;
    }

    /** Gets the operand arity of a supported instruction, or zero for an unsupported opcode. */
    private:static unsigned arity(Opcode opcode) {
        switch (opcode) {
        case Opcode::mov: case Opcode::rcp: case Opcode::rsq: case Opcode::exp:
        case Opcode::log: case Opcode::frc: case Opcode::abs: case Opcode::nrm:
            return 1;
        case Opcode::add: case Opcode::sub: case Opcode::mul: case Opcode::dp3:
        case Opcode::dp4: case Opcode::min: case Opcode::max: case Opcode::slt:
        case Opcode::sge: case Opcode::pow:
            return 2;
        case Opcode::mad: case Opcode::lrp: case Opcode::cmp: case Opcode::dp2add:
            return 3;
        }
        return 0;
    }

    /** Checks exact opcode layouts and records literals before resolving the operands that reference them. */
    private:HRESULT parse(const D3D9PixelShaderBytecode& bytecode) {
        constexpr uint32_t nop = 0, define = 81, comment = 0xfffe, end = 0xffff;
        constexpr unsigned registerCount = D3D9PixelShaderConstants::floatCount;
        const unsigned constantCount = ((bytecode.version >> 8) & 0xffu) == 2 ? 32 : registerCount;
        std::array<int16_t, registerCount> literalIndices;
        literalIndices.fill(-1);
        const auto tokens = bytecode.tokens;
        const auto skip = [](uint32_t word) {
            return (word & 0xffffu) == comment ? (word >> 16) & 0x7fffu : (word >> 24) & 15u;
        };
        // The SDK validates the terminated stream. Keep the backend safe if the handoff is malformed.
        for (std::size_t i = 1; i < tokens.size();) {
            const uint32_t word = tokens[i++];
            const unsigned opcode = word & 0xffffu;
            if (opcode == end) break;
            const unsigned size = skip(word);
            if (size > tokens.size() - i) return D3DERR_INVALIDCALL;
            if (opcode == define) {
                if (size != 5) return D3DERR_INVALIDCALL;
                const unsigned reg = tokens[i] & 0x7ffu;
                if (!(tokens[i] & (1u << 31)) || registerType(tokens[i]) != 2 || reg >= constantCount ||
                    literalIndices[reg] >= 0) return D3DERR_INVALIDCALL;
                literalIndices[reg] = static_cast<int16_t>(literals.size());
                literals.push_back({std::bit_cast<float>(tokens[i + 1]), std::bit_cast<float>(tokens[i + 2]),
                                    std::bit_cast<float>(tokens[i + 3]), std::bit_cast<float>(tokens[i + 4])});
            }
            i += size;
        }
        for (std::size_t i = 1; i < tokens.size();) {
            const uint32_t word = tokens[i++];
            const unsigned opcode = word & 0xffffu;
            if (opcode == end) break;
            const unsigned size = skip(word);
            // Non-executable instructions require no storage in the compiled representation.
            if (opcode == comment || opcode == define || (opcode == nop && !size)) {
                i += size;
                continue;
            }
            const auto operation = static_cast<Opcode>(opcode);
            const unsigned sources = opcode <= UINT8_MAX ? arity(operation) : 0;
            // Predicate and co-issue bits require execution semantics outside the uniform straight-line path.
            if (!sources || word & 0x50000000u) return D3DERR_NOTAVAILABLE;
            if (size != sources + 1) return D3DERR_INVALIDCALL;
            const auto target = tokens[i];
            if (!(target & (1u << 31))) return D3DERR_INVALIDCALL;
            const unsigned type = registerType(target);
            unsigned destination = target & 0x7ffu;
            const auto mask = static_cast<uint8_t>((target >> 16) & 15u);
            const bool saturate = target & (1u << 20);
            // Allow partial precision as a hint, while retaining full floating-point precision.
            if (target & 0x0fc02000u) return D3DERR_NOTAVAILABLE;
            if (!mask || (type == 0 && destination >= 32) ||
                (type == 8 && destination >= constantColors.size())) return D3DERR_INVALIDCALL;
            if (type != 0 && type != 8) return D3DERR_NOTAVAILABLE;
            if (type == 8) {
                outputMask |= 1u << destination;
                destination += 32;
            }
            Instruction instruction{operation, static_cast<uint8_t>(destination), mask, saturate, {}};
            // Resolve the source bank and pack swizzle and modifiers into each operation.
            for (unsigned j = 0; j < sources; ++j) {
                const uint32_t source = tokens[i + 1 + j];
                if (!(source & (1u << 31))) return D3DERR_INVALIDCALL;
                const unsigned bank = registerType(source), index = source & 0x7ffu;
                const unsigned modifier = (source >> 24) & 15u;
                if ((source & (1u << 13)) || (modifier != 0 && modifier != 1 &&
                    modifier != 11 && modifier != 12)) return D3DERR_NOTAVAILABLE;
                if ((bank == 0 && index >= 32) || (bank == 2 && index >= constantCount)) {
                    return D3DERR_INVALIDCALL;
                }
                if (bank != 0 && bank != 2) return D3DERR_NOTAVAILABLE;
                const int16_t literal = bank == 2 ? literalIndices[index] : -1;
                const Bank sourceBank = bank == 0 ? Bank::temporary :
                    literal >= 0 ? Bank::literal : Bank::deviceConstant;
                usesDeviceConstants |= sourceBank == Bank::deviceConstant;
                instruction.sources[j] = {
                    static_cast<uint8_t>(literal >= 0 ? literal : index),
                    static_cast<uint8_t>(source >> 16), static_cast<uint8_t>(modifier), sourceBank,
                };
            }
            instructions.push_back(instruction);
            i += size;
        }
        if (!outputMask || outputMask != bytecode.colorOutputs) return D3DERR_INVALIDCALL;
        if (!usesDeviceConstants) constantColors = evaluate(nullptr);
        return D3D_OK;
    }

    /** Reads and swizzles a source, honoring the supported D3D9 sign and absolute modifiers. */
    private:PixelColor read(const Source& source, const std::array<PixelColor, 32>& temporaries,
                            const D3D9PixelShaderConstants* device) const {
        constexpr PixelColor zero{};
        const float* values = source.bank == Bank::temporary ? temporaries[source.index].data() :
            source.bank == Bank::literal ? literals[source.index].data() :
            device ? device->floats[source.index] : zero.data();
        PixelColor value;
        for (unsigned j = 0; j < 4; ++j) {
            float component = values[(source.swizzle >> (2 * j)) & 3u];
            if (source.modifier >= 11) component = std::fabs(component);
            value[j] = (source.modifier == 1 || source.modifier == 12) ? -component : component;
        }
        return value;
    }

    /** Executes uniform operations only, producing SIMD-wide color values for the draw. */
    private:PixelColors evaluate(const D3D9PixelShaderConstants* device) const {
        std::array<PixelColor, 32> temporaries{};
        PixelColors outputs{};
        for (const auto& instruction : instructions) {
            const auto a = read(instruction.sources[0], temporaries, device);
            const auto sources = arity(instruction.opcode);
            const auto b = sources >= 2 ? read(instruction.sources[1], temporaries, device) : PixelColor{};
            const auto c = sources >= 3 ? read(instruction.sources[2], temporaries, device) : PixelColor{};
            PixelColor value;
            const auto dot3 = [&] { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; };
            switch (instruction.opcode) {
            case Opcode::rcp: value.fill(1.0f / a[0]); break;
            case Opcode::rsq: value.fill(1.0f / std::sqrt(std::fabs(a[0]))); break;
            case Opcode::dp3: value.fill(dot3()); break;
            case Opcode::dp4: value.fill(dot3() + a[3] * b[3]); break;
            case Opcode::exp: value.fill(std::exp2(a[0])); break;
            case Opcode::log: value.fill(std::log2(std::fabs(a[0]))); break;
            case Opcode::pow: value.fill(std::pow(std::fabs(a[0]), b[0])); break;
            case Opcode::nrm: {
                const auto scale = 1.0f / std::sqrt(a[0] * a[0] + a[1] * a[1] + a[2] * a[2]);
                value = {a[0] * scale, a[1] * scale, a[2] * scale, a[3] * scale};
                break;
            }
            case Opcode::dp2add: value.fill(a[0] * b[0] + a[1] * b[1] + c[0]); break;
            default:
                for (unsigned j = 0; j < 4; ++j) {
                    switch (instruction.opcode) {
                    case Opcode::mov: value[j] = a[j]; break;
                    case Opcode::add: value[j] = a[j] + b[j]; break;
                    case Opcode::sub: value[j] = a[j] - b[j]; break;
                    case Opcode::mad: value[j] = a[j] * b[j] + c[j]; break;
                    case Opcode::mul: value[j] = a[j] * b[j]; break;
                    case Opcode::min: value[j] = std::fmin(a[j], b[j]); break;
                    case Opcode::max: value[j] = std::fmax(a[j], b[j]); break;
                    case Opcode::slt: value[j] = a[j] < b[j] ? 1.0f : 0.0f; break;
                    case Opcode::sge: value[j] = a[j] >= b[j] ? 1.0f : 0.0f; break;
                    case Opcode::lrp: value[j] = a[j] * (b[j] - c[j]) + c[j]; break;
                    case Opcode::frc: value[j] = a[j] - std::floor(a[j]); break;
                    case Opcode::abs: value[j] = std::fabs(a[j]); break;
                    case Opcode::cmp: value[j] = a[j] >= 0.0f ? b[j] : c[j]; break;
                    default: value[j] = 0.0f; break;
                    }
                }
                break;
            }
            auto& destination = instruction.destination < 32 ? temporaries[instruction.destination] :
                outputs[instruction.destination - 32];
            // Masked channels retain the values written by earlier instructions.
            for (unsigned j = 0; j < 4; ++j) {
                if (instruction.mask & (1u << j)) {
                    destination[j] = instruction.saturate ?
                        std::fmax(0.0f, std::fmin(1.0f, value[j])) : value[j];
                }
            }
        }
        return outputs;
    }

    private:std::vector<Instruction> instructions;
    private:std::vector<PixelColor> literals;
    private:PixelColors constantColors{};
    private:uint64_t identity = 0;
    private:unsigned outputMask = 0;
    private:bool usesDeviceConstants = false;
    private:bool textureCopy = false;
};

} // namespace intel
