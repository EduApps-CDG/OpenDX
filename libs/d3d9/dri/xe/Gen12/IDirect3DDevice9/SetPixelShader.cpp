// OpenDX DRI stub generator SHA-256: f0980afea227a530ba55f5d1504bb6ad9da784a7f5951ae20a292fa12208e683
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DDevice9::SetPixelShader and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShader(::IDirect3DDevice9& receiver, IDirect3DPixelShader9 * shader) { //@stub
    std::fputs("Method IDirect3DDevice9::SetPixelShader not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::xe::Gen12
