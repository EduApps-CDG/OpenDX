// OpenDX DRI stub generator SHA-256: e3586a1edd56303c09baff4be6dd001190569909177c5c8467e3da1881e9fe67
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DDevice9::GetDisplayMode and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::GetDisplayMode(::IDirect3DDevice9& receiver, unsigned int swapChain, D3DDISPLAYMODE * mode) { //@stub
    std::fputs("Method IDirect3DDevice9::GetDisplayMode not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
