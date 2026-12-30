// OpenDX DRI stub generator SHA-256: ae054a8d766ad0f83fcaff2fc48fea9b20b4d4461a70af552cb403864203763e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DPixelShader9::GetDevice and returns a safe fallback. */
HRESULT WINAPI IDirect3DPixelShader9Stub::GetDevice(::IDirect3DPixelShader9& receiver, IDirect3DDevice9 ** device) { //@stub
    std::fputs("Method IDirect3DPixelShader9::GetDevice not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (device) *device = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::xe::Gen12
