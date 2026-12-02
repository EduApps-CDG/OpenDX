#pragma once

#include "../../generic/program.hpp"

namespace odx::shader::xe {

/** Prepares the supported DXBC stages for Gen12. */
class Gen12 : public Sm5Compiler {
    /** Names the selected generation while preserving inherited shader semantics. */
    public:const char* generation() const override { return "Gen12"; }
};

} // namespace odx::shader::xe
