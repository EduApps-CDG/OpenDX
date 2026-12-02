#pragma once

#include "../Gen12/compiler.hpp"

namespace odx::shader::i915 {

/** Prepares the supported DXBC stages for XeLpPlus. */
class XeLpPlus : public Gen12 {
    /** Names the selected generation while preserving inherited shader semantics. */
    public:const char* generation() const override { return "XeLpPlus"; }
};

} // namespace odx::shader::i915
