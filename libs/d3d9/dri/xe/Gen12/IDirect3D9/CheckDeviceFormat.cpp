// OpenDX DRI stub generator SHA-256: 3448fbea13f9078263a725fdacfbd69e2feb3b8845df387a2d76aad150f2fb8b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3D9::CheckDeviceFormat and returns a safe fallback. */
HRESULT WINAPI IDirect3D9Stub::CheckDeviceFormat(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DFORMAT display, unsigned long usage, D3DRESOURCETYPE resource, D3DFORMAT format) { //@stub
    std::fputs("Method IDirect3D9::CheckDeviceFormat not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::xe::Gen12
