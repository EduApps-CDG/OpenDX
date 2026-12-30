// OpenDX DRI stub generator SHA-256: 018941d2d581882788454ce5b500ee23e5bb859dc039e8aff5b6fcd98a5fc45d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3D9::CheckDeviceType and returns a safe fallback. */
HRESULT WINAPI IDirect3D9Stub::CheckDeviceType(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DFORMAT display, D3DFORMAT backbuffer, bool windowed) { //@stub
    std::fputs("Method IDirect3D9::CheckDeviceType not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::xe::Gen12
