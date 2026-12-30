// OpenDX DRI stub generator SHA-256: 9e3ac53e61d0bc5f9c4e002ca35d9021582d37eddf8f8d276b274e4d0bd933e4
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DDevice9::SetViewport and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::SetViewport(::IDirect3DDevice9& receiver, const D3DVIEWPORT9 * viewport) { //@stub
    std::fputs("Method IDirect3DDevice9::SetViewport not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
