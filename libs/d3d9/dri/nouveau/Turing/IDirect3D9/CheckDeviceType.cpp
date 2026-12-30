// OpenDX DRI stub generator SHA-256: 81bd67715cc6345f484aa45f7389c30308ad091d1a7b5e7820bfea1500bae870
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3D9::CheckDeviceType and returns a safe fallback. */
HRESULT WINAPI IDirect3D9Stub::CheckDeviceType(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DFORMAT display, D3DFORMAT backbuffer, bool windowed) { //@stub
    std::fputs("Method IDirect3D9::CheckDeviceType not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
