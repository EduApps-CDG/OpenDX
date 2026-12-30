// OpenDX DRI stub generator SHA-256: f2050f20117d07682b4e2e173a3328fd9321c3c3d93d6a2862656e601e04effa
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DSurface9::GetDesc and returns a safe fallback. */
HRESULT WINAPI IDirect3DSurface9Stub::GetDesc(::IDirect3DSurface9& receiver, D3DSURFACE_DESC * description) { //@stub
    std::fputs("Method IDirect3DSurface9::GetDesc not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::xe::Gen12
