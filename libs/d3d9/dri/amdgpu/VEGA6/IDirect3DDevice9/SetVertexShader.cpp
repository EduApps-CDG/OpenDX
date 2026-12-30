// OpenDX DRI stub generator SHA-256: 7c12989c606000e6491be7319ab7e1032bff1a844f0e1f5ebfdecc52ba32f9f6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DDevice9::SetVertexShader and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::SetVertexShader(::IDirect3DDevice9& receiver, IDirect3DVertexShader9 * shader) { //@stub
    std::fputs("Method IDirect3DDevice9::SetVertexShader not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
