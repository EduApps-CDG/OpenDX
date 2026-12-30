// OpenDX DRI stub generator SHA-256: c3cd2c365a492f80cb2e057a5335c6a1242e6186269604ba8490f260c2d00564
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DPixelShader9::GetDevice and returns a safe fallback. */
HRESULT WINAPI IDirect3DPixelShader9Stub::GetDevice(::IDirect3DPixelShader9& receiver, IDirect3DDevice9 ** device) { //@stub
    std::fputs("Method IDirect3DPixelShader9::GetDevice not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (device) *device = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
