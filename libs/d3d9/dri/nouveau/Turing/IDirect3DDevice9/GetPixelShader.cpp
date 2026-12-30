// OpenDX DRI stub generator SHA-256: 9a85bac2ea41ec5276f04a0a5430b13cb96b4d5a22aec1560921920b5b2dd4be
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DDevice9::GetPixelShader and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShader(::IDirect3DDevice9& receiver, IDirect3DPixelShader9 ** shader) { //@stub
    std::fputs("Method IDirect3DDevice9::GetPixelShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (shader) *shader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
