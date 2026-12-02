#pragma once

#include "../Broadwell/compiler.hpp"

namespace odx::shader::i915 {

/** Prepares the supported DXBC stages for Skylake. */
class Skylake : public Broadwell {
    /** Names the selected generation while preserving inherited shader semantics. */
    public:const char* generation() const override { return "Skylake"; }
};

} // namespace odx::shader::i915
