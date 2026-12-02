#pragma once

#include "../Haswell/compiler.hpp"

namespace odx::shader::i915 {

/** Prepares the supported DXBC stages for Broadwell. */
class Broadwell : public Haswell {
    /** Names the selected generation while preserving inherited shader semantics. */
    public:const char* generation() const override { return "Broadwell"; }
};

} // namespace odx::shader::i915
