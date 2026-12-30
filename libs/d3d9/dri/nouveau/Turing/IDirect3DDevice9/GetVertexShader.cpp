// OpenDX DRI stub generator SHA-256: e7858fc9db16ecd70ee1f99409a26ea16158634915e0612b7afa397903fdc01d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DDevice9::GetVertexShader and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::GetVertexShader(::IDirect3DDevice9& receiver, IDirect3DVertexShader9 ** shader) { //@stub
    std::fputs("Method IDirect3DDevice9::GetVertexShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (shader) *shader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
