// OpenDX DRI stub generator SHA-256: b13ee8badfdd79a8b2a92cb397b7fec7bac7d2d77e78d68e48b667c9b2c333fa
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DDevice9::SetRenderTarget and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderTarget(::IDirect3DDevice9& receiver, unsigned long index, IDirect3DSurface9 * surface) { //@stub
    std::fputs("Method IDirect3DDevice9::SetRenderTarget not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
