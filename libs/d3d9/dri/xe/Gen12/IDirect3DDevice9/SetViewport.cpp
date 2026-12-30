// OpenDX DRI stub generator SHA-256: 1acce204a115d6b2fc59aa7f670875defefbdb14ecd7b5f0e27b7b0c3f4a660c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DDevice9::SetViewport and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::SetViewport(::IDirect3DDevice9& receiver, const D3DVIEWPORT9 * viewport) { //@stub
    std::fputs("Method IDirect3DDevice9::SetViewport not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::xe::Gen12
