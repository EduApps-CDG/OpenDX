// OpenDX DRI stub generator SHA-256: 5469d751d1bf0013a10f4a25406a31f3a98c1816ca3ee13e5d06bb78b6a963aa
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3D9::GetAdapterDisplayMode and returns a safe fallback. */
HRESULT WINAPI IDirect3D9Stub::GetAdapterDisplayMode(::IDirect3D9& receiver, unsigned int adapter, D3DDISPLAYMODE * mode) { //@stub
    std::fputs("Method IDirect3D9::GetAdapterDisplayMode not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
