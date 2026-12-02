#pragma once

#include "../Skylake/compiler.hpp"

namespace odx::shader::i915 {

/** Prepares the supported DXBC stages for CannonLake. */
class CannonLake : public Skylake {
    /** Names the selected generation while preserving inherited shader semantics. */
    public:const char* generation() const override { return "CannonLake"; }
};

} // namespace odx::shader::i915
