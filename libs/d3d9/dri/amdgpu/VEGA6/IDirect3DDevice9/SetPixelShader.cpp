// OpenDX DRI stub generator SHA-256: af3f6db4e879a6cfbf0b7e495c5d78e4d7c1d6ffd6e5c52d663d342a09c62a23
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DDevice9::SetPixelShader and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShader(::IDirect3DDevice9& receiver, IDirect3DPixelShader9 * shader) { //@stub
    std::fputs("Method IDirect3DDevice9::SetPixelShader not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
