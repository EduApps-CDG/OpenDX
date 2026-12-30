// OpenDX DRI stub generator SHA-256: 1714a1d019143df40059623b7a6cc53bb514cbaffd7aec5236bf48f3c1917755
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DPixelShader9::executable and returns a safe fallback. */
const D3D9PixelShaderExecutable * IDirect3DPixelShader9Stub::executable(::IDirect3DPixelShader9& receiver) const { //@stub
    std::fputs("Method IDirect3DPixelShader9::executable not implemented\n", stderr);
    return nullptr;
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
