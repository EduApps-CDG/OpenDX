#pragma once

#include "../Xe3/compiler.hpp"

namespace odx::shader::xe {

/** Prepares the supported DXBC stages for Xe3p. */
class Xe3p : public Xe3 {
    /** Names the selected generation while preserving inherited shader semantics. */
    public:const char* generation() const override { return "Xe3p"; }
};

} // namespace odx::shader::xe
