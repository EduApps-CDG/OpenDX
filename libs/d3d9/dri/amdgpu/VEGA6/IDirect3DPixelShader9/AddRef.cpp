// OpenDX DRI stub generator SHA-256: 43236760147deef9899aae2ca64460c451b74604c7087c3f4b7c058cbe364938
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DPixelShader9::AddRef and returns a safe fallback. */
unsigned long WINAPI IDirect3DPixelShader9Stub::AddRef(::IDirect3DPixelShader9& receiver) { //@stub
    std::fputs("Method IDirect3DPixelShader9::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
