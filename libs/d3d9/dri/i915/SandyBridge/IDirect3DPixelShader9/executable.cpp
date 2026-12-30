// OpenDX DRI stub generator SHA-256: 8f066b250ec85686e74821b0d2916a96974b9c5758d09d282068f4d97f3d8452
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3DPixelShader9::executable and returns a safe fallback. */
const D3D9PixelShaderExecutable * IDirect3DPixelShader9Stub::executable(::IDirect3DPixelShader9& receiver) const { //@stub
    std::fputs("Method IDirect3DPixelShader9::executable not implemented\n", stderr);
    return nullptr;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
