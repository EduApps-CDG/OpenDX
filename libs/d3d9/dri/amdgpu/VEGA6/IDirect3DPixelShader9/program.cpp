// OpenDX DRI stub generator SHA-256: 9061bd48da724cb5269cbd62e169f20bcc3f22d6a87156c8699a7cbb7d8d23be
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DPixelShader9::program and returns a safe fallback. */
D3D9PixelShaderBytecode IDirect3DPixelShader9Stub::program(::IDirect3DPixelShader9& receiver) const { //@stub
    std::fputs("Method IDirect3DPixelShader9::program not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
