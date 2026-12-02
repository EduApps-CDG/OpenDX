#pragma once

#include "../generic/program.hpp"

namespace odx::shader::cpu {

/** Prepares the supported DXBC stages for Portable. */
class Portable : public Sm5Compiler {
    /** Names the selected generation while preserving inherited shader semantics. */
    public:const char* generation() const override { return "Portable"; }
};

} // namespace odx::shader::cpu
