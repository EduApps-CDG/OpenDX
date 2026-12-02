#pragma once

#include "../SandyBridge/compiler.hpp"

namespace odx::shader::i915 {

/** Prepares the supported DXBC stages for IvyBridge. */
class IvyBridge : public SandyBridge {
    /** Names the selected generation while preserving inherited shader semantics. */
    public:const char* generation() const override { return "IvyBridge"; }
};

} // namespace odx::shader::i915
