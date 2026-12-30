// OpenDX DRI stub generator SHA-256: 78e2816e9e0cfbeddfd16839042a4cb43e58b1be05edf969caa0784ce80bb883
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DTexture9::GetSurfaceLevel and returns a safe fallback. */
HRESULT WINAPI IDirect3DTexture9Stub::GetSurfaceLevel(::IDirect3DTexture9& receiver, unsigned int level, IDirect3DSurface9 ** surface) { //@stub
    std::fputs("Method IDirect3DTexture9::GetSurfaceLevel not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (surface) *surface = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::xe::Gen12
