#pragma once

#include "../XeHpg/compiler.hpp"

namespace odx::shader::i915 {

/** Prepares the supported DXBC stages for XeHpc. */
class XeHpc : public XeHpg {
    /** Names the selected generation while preserving inherited shader semantics. */
    public:const char* generation() const override { return "XeHpc"; }
};

} // namespace odx::shader::i915
