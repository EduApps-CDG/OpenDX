// OpenDX DRI stub generator SHA-256: 805ea858b09a689489ed85bcd056d3ae94d8eafeb81011b027f8b2d47e982849
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3DTexture9::GetSurfaceLevel and returns a safe fallback. */
HRESULT WINAPI IDirect3DTexture9Stub::GetSurfaceLevel(::IDirect3DTexture9& receiver, unsigned int level, IDirect3DSurface9 ** surface) { //@stub
    std::fputs("Method IDirect3DTexture9::GetSurfaceLevel not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (surface) *surface = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
