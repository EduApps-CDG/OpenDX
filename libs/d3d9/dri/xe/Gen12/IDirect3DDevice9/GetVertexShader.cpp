// OpenDX DRI stub generator SHA-256: 4d470d47cda95a5ca2c7a446171c1eb3d058b019f9930acec77c5627104b6396
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DDevice9::GetVertexShader and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::GetVertexShader(::IDirect3DDevice9& receiver, IDirect3DVertexShader9 ** shader) { //@stub
    std::fputs("Method IDirect3DDevice9::GetVertexShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (shader) *shader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::xe::Gen12
