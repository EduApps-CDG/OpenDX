// OpenDX DRI stub generator SHA-256: 5f00ff241fc095b3e8c23c06e3a9881fdde5fd36a8b9cbd38cb4c58094b60de3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DDevice9::SetPixelShader and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShader(::IDirect3DDevice9& receiver, IDirect3DPixelShader9 * shader) { //@stub
    std::fputs("Method IDirect3DDevice9::SetPixelShader not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
