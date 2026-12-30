// OpenDX DRI stub generator SHA-256: 0031ba87fa327c7b1a4b9951a60b615279eb9476c514a9f8bde162351c4b7f95
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DDevice9::SetPixelShaderConstantB and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShaderConstantB(::IDirect3DDevice9& receiver, unsigned int first, const bool * values, unsigned int count) { //@stub
    std::fputs("Method IDirect3DDevice9::SetPixelShaderConstantB not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
