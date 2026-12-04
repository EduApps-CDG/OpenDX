#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Implements IDirect3D9::Release through the shared native operation. */
unsigned long WINAPI IDirect3D9Stub::Release(::odx::dri::NativeCall<unsigned long> native) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method IDirect3D9::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d9::i915::SandyBridge
