// OpenDX DRI stub generator SHA-256: 57b0e9875f956ccf5c0db1bd62f0f142e4c0bb51d40ff0299598f9bbeddf7ac3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DDevice9::CreatePixelShader and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::CreatePixelShader(::IDirect3DDevice9& receiver, const unsigned long * tokens, IDirect3DPixelShader9 ** shader) { //@stub
    std::fputs("Method IDirect3DDevice9::CreatePixelShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (shader) *shader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
