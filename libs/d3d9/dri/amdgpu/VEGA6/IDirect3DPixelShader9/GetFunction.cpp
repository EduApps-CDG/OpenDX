// OpenDX DRI stub generator SHA-256: 0cc986b670ae138a2af12297e4ec15c70aefb040a2573bcc5eb7dea56d751151
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DPixelShader9::GetFunction and returns a safe fallback. */
HRESULT WINAPI IDirect3DPixelShader9Stub::GetFunction(::IDirect3DPixelShader9& receiver, void * data, unsigned int * size) { //@stub
    std::fputs("Method IDirect3DPixelShader9::GetFunction not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
