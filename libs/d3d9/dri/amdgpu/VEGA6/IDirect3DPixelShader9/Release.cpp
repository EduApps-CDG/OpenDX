// OpenDX DRI stub generator SHA-256: 8d0c959b2f39bdddaddda85a6d1b4cd17988d8e578c2c1fb663c8e187a1f3c66
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DPixelShader9::Release and returns a safe fallback. */
unsigned long WINAPI IDirect3DPixelShader9Stub::Release(::IDirect3DPixelShader9& receiver) { //@stub
    std::fputs("Method IDirect3DPixelShader9::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
