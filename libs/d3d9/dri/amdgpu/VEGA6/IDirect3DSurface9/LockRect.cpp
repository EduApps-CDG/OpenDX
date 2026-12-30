// OpenDX DRI stub generator SHA-256: fe2737d2f2d51fcceccac5a0daad92a05c5f58988d7149a01028581c97efa153
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DSurface9::LockRect and returns a safe fallback. */
HRESULT WINAPI IDirect3DSurface9Stub::LockRect(::IDirect3DSurface9& receiver, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) { //@stub
    std::fputs("Method IDirect3DSurface9::LockRect not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
