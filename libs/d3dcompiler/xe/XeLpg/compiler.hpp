#pragma once

#include "../XeHpc/compiler.hpp"

namespace odx::shader::xe {

/** Prepares the supported DXBC stages for XeLpg. */
class XeLpg : public XeHpc {
    /** Names the selected generation while preserving inherited shader semantics. */
    public:const char* generation() const override { return "XeLpg"; }
};

} // namespace odx::shader::xe
