#pragma once

#include "../XeLpPlus/compiler.hpp"

namespace odx::shader::xe {

/** Prepares the supported DXBC stages for XeHpg. */
class XeHpg : public XeLpPlus {
    /** Names the selected generation while preserving inherited shader semantics. */
    public:const char* generation() const override { return "XeHpg"; }
};

} // namespace odx::shader::xe
