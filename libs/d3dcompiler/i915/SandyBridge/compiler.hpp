#pragma once

#include "../../generic/program.hpp"

namespace odx::shader::i915 {

/** Prepares the supported DXBC stages for SandyBridge. */
class SandyBridge : public Sm5Compiler {
    /** Names the selected generation while preserving inherited shader semantics. */
    public:const char* generation() const override { return "SandyBridge"; }
};

} // namespace odx::shader::i915
