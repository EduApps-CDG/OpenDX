#pragma once

#include "../CannonLake/compiler.hpp"

namespace odx::shader::i915 {

/** Prepares the supported DXBC stages for IceLake. */
class IceLake : public CannonLake {
    /** Names the selected generation while preserving inherited shader semantics. */
    public:const char* generation() const override { return "IceLake"; }
};

} // namespace odx::shader::i915
