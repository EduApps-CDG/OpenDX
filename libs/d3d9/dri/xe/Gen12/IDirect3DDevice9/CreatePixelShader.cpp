// OpenDX DRI stub generator SHA-256: 5b9c161f4f901f4d848a432ae32dc692116212a599a4bf469243d686fa1310e4
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DDevice9::CreatePixelShader and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::CreatePixelShader(::IDirect3DDevice9& receiver, const unsigned long * tokens, IDirect3DPixelShader9 ** shader) { //@stub
    std::fputs("Method IDirect3DDevice9::CreatePixelShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (shader) *shader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::xe::Gen12
