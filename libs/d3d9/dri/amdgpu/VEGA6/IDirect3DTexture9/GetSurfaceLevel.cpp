// OpenDX DRI stub generator SHA-256: c293bc420b8d41d2590fabbe5b0db2fa9319440a85866c1fcf198e6c55ba3ccd
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DTexture9::GetSurfaceLevel and returns a safe fallback. */
HRESULT WINAPI IDirect3DTexture9Stub::GetSurfaceLevel(::IDirect3DTexture9& receiver, unsigned int level, IDirect3DSurface9 ** surface) { //@stub
    std::fputs("Method IDirect3DTexture9::GetSurfaceLevel not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (surface) *surface = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
