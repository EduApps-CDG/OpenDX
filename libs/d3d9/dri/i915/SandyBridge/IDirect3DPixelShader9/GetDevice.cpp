// OpenDX DRI stub generator SHA-256: 809d298b867b885c616f6ca4a366d8d377197f0ca7f5c1880a4d64781c31adce
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3DPixelShader9::GetDevice and returns a safe fallback. */
HRESULT WINAPI IDirect3DPixelShader9Stub::GetDevice(::IDirect3DPixelShader9& receiver, IDirect3DDevice9 ** device) { //@stub
    std::fputs("Method IDirect3DPixelShader9::GetDevice not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (device) *device = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
