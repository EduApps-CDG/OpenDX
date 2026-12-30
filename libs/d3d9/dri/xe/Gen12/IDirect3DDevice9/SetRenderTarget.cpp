// OpenDX DRI stub generator SHA-256: 65a2576b84a116d99f57614dc2e37f2be21abd22dc7d507586424696962c8b94
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DDevice9::SetRenderTarget and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderTarget(::IDirect3DDevice9& receiver, unsigned long index, IDirect3DSurface9 * surface) { //@stub
    std::fputs("Method IDirect3DDevice9::SetRenderTarget not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::xe::Gen12
