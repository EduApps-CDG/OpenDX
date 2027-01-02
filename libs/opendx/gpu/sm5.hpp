#pragma once

#include <cstddef>
#include <cstdint>
#include <array>
#include <span>
#include <vector>

namespace odx::shader {

using Float4 = std::array<float, 4>;
using Constants = std::array<Float4, 4>;

struct Operand {
    enum class File { temp, input, output, literal, constant };
    File file;
    unsigned index = 0;
    unsigned mask = 0;
    std::array<unsigned, 4> swizzle{};
    Float4 literal{};
};

struct Instruction {
    unsigned opcode;
    Operand target, lhs, rhs, addend;
};

using VertexProgram = std::vector<Instruction>;

struct Bytecode {
    const void* data;
    size_t size;
};

struct Program {
    VertexProgram vertex;
};

/** Identifies the kernel family independently of its shader instruction encoding. */
enum class Driver { i915, xe };

class Compiler {
    /** Releases a backend through its common compiler interface. */
    public:virtual ~Compiler() = default;
    /** Supplies a stable generation name for renderer diagnostics. */
    public:virtual const char* generation() const = 0;
    /** Validates both SM5 stages before transferring a prepared program to the PSO. */
    public:bool prepare(Bytecode vertex, Bytecode pixel, Program&) const;

    public:bool vertex(Bytecode b, VertexProgram& p) const { return prepareVertex(b, p); }
    public:bool pixel(Bytecode b) const { return preparePixel(b); }

    /** Prepares the generation's supported vertex operations. */
    protected:virtual bool prepareVertex(Bytecode, VertexProgram&) const = 0;
    /** Prepares the generation's single texture sampling stage. */
    protected:virtual bool preparePixel(Bytecode) const = 0;
};

class Sm5Compiler : public Compiler {
    /** Decodes the cube's portable arithmetic instructions. */
    protected:bool prepareVertex(Bytecode, VertexProgram&) const override;
    /** Validates the cube's portable pixel operations. */
    protected:bool preparePixel(Bytecode) const override;
};

/** Resolves the compiler class for the selected Intel family. */
const Compiler& selectCompiler(Driver, unsigned graphicsIp);

/** Executes the decoded vertex stage with two attributes and 16 root constants. */
std::array<Float4, 2> shade(const VertexProgram&, const Float4& position, const Float4& uv, const Constants&);

} // namespace odx::shader
