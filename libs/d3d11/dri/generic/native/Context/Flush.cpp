#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Context::Flush on the retained native object. */
void Context::nativeFlush() {
        if (auto s=parent->bound.lock()) { const auto r=s->submit(); if (FAILED(r)) state->removed=r; }
    }

}
