// OpenDX DRI stub generator SHA-256: 807a50f2f5b8ddc60810dee9c5b043c2c0db0d470f5375d42955df1e0ee86d71
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3DPixelShader9::QueryInterface and returns a safe fallback. */
HRESULT WINAPI IDirect3DPixelShader9Stub::QueryInterface(::IDirect3DPixelShader9& receiver, REFIID riid, void ** object) { //@stub
    std::fputs("Method IDirect3DPixelShader9::QueryInterface not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (object) *object = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
