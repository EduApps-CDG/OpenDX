// OpenDX DRI stub generator SHA-256: 31627c91a7c034143ce673f63fe33f6be09f9584bdfea0f11d11ef272cdf9ff3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3D9::CheckDeviceFormat and returns a safe fallback. */
HRESULT WINAPI IDirect3D9Stub::CheckDeviceFormat(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DFORMAT display, unsigned long usage, D3DRESOURCETYPE resource, D3DFORMAT format) { //@stub
    std::fputs("Method IDirect3D9::CheckDeviceFormat not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
