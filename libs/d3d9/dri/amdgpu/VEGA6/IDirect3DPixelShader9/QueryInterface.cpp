// OpenDX DRI stub generator SHA-256: cdc128fc90840a77dcc8f6ef0e4a7582a5519369def6a3fafb7ff7e985581c12
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DPixelShader9::QueryInterface and returns a safe fallback. */
HRESULT WINAPI IDirect3DPixelShader9Stub::QueryInterface(::IDirect3DPixelShader9& receiver, REFIID riid, void ** object) { //@stub
    std::fputs("Method IDirect3DPixelShader9::QueryInterface not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (object) *object = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
