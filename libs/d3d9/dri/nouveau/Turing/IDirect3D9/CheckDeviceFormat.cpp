// OpenDX DRI stub generator SHA-256: 7bf3e96d134b81f8eabd0335fd7d87782cb64dd8cd681eecdda60200752397fd
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3D9::CheckDeviceFormat and returns a safe fallback. */
HRESULT WINAPI IDirect3D9Stub::CheckDeviceFormat(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DFORMAT display, unsigned long usage, D3DRESOURCETYPE resource, D3DFORMAT format) { //@stub
    std::fputs("Method IDirect3D9::CheckDeviceFormat not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
