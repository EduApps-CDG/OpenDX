// OpenDX DRI stub generator SHA-256: 38591feaecfb47eabb4a2e4fcc092641276a0c24586ffd261746f1362f1813bd
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DTexture9::GetSurfaceLevel and returns a safe fallback. */
HRESULT WINAPI IDirect3DTexture9Stub::GetSurfaceLevel(::IDirect3DTexture9& receiver, unsigned int level, IDirect3DSurface9 ** surface) { //@stub
    std::fputs("Method IDirect3DTexture9::GetSurfaceLevel not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (surface) *surface = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
