#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Implements Direct3DCreate9 through the shared native operation. */
IDirect3D9 * WINAPI Direct3DCreate9(::odx::dri::NativeCall<IDirect3D9 *> native, unsigned int SDKVersion) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method Direct3DCreate9 not implemented\n", stderr);
    return nullptr;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
