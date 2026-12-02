#pragma once

#include "../Xe2/compiler.hpp"

namespace odx::shader::xe {

/** Prepares the supported DXBC stages for Xe3. */
class Xe3 : public Xe2 {
    /** Names the selected generation while preserving inherited shader semantics. */
    public:const char* generation() const override { return "Xe3"; }
};

} // namespace odx::shader::xe
