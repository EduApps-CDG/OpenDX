#pragma once

#include "../XeLpg/compiler.hpp"

namespace odx::shader::xe {

/** Prepares the supported DXBC stages for Xe2. */
class Xe2 : public XeLpg {
    /** Names the selected generation while preserving inherited shader semantics. */
    public:const char* generation() const override { return "Xe2"; }
};

} // namespace odx::shader::xe
