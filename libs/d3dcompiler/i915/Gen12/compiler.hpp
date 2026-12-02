#pragma once

#include "../IceLake/compiler.hpp"

namespace odx::shader::i915 {

/** Prepares the supported DXBC stages for Gen12. */
class Gen12 : public IceLake {
    /** Names the selected generation while preserving inherited shader semantics. */
    public:const char* generation() const override { return "Gen12"; }
};

} // namespace odx::shader::i915
