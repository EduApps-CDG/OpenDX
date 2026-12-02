#pragma once

#include "../IvyBridge/compiler.hpp"

namespace odx::shader::i915 {

/** Prepares the supported DXBC stages for Haswell. */
class Haswell : public IvyBridge {
    /** Names the selected generation while preserving inherited shader semantics. */
    public:const char* generation() const override { return "Haswell"; }
};

} // namespace odx::shader::i915
