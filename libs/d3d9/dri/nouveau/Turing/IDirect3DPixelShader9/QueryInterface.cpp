// OpenDX DRI stub generator SHA-256: 820eef1a9dae114afc5183b252f83b54cf60a9d4a6b46c872bfe18d9f9455445
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DPixelShader9::QueryInterface and returns a safe fallback. */
HRESULT WINAPI IDirect3DPixelShader9Stub::QueryInterface(::IDirect3DPixelShader9& receiver, REFIID riid, void ** object) { //@stub
    std::fputs("Method IDirect3DPixelShader9::QueryInterface not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (object) *object = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
