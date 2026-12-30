// OpenDX DRI stub generator SHA-256: 556bfa1bd7ccad0c5e288dc4937ae49d6f8bf378114157c3362b5356f2dfe70f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DSurface9::GetDesc and returns a safe fallback. */
HRESULT WINAPI IDirect3DSurface9Stub::GetDesc(::IDirect3DSurface9& receiver, D3DSURFACE_DESC * description) { //@stub
    std::fputs("Method IDirect3DSurface9::GetDesc not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
