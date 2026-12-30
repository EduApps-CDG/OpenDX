// OpenDX DRI stub generator SHA-256: 81c804b8c187a4b420f196f64d7c1f64dd768109909e0e9a871aeb3009f64059
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3DPixelShader9::Release and returns a safe fallback. */
unsigned long WINAPI IDirect3DPixelShader9Stub::Release(::IDirect3DPixelShader9& receiver) { //@stub
    std::fputs("Method IDirect3DPixelShader9::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d9::i915::SandyBridge
