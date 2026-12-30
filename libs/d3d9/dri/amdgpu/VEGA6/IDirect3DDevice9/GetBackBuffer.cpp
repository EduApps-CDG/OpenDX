// OpenDX DRI stub generator SHA-256: 7cf07b59058942282b91f2eceb0464a2d1edcbc3e2091534185dbacdeb1d3cca
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DDevice9::GetBackBuffer and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::GetBackBuffer(::IDirect3DDevice9& receiver, unsigned int chain, unsigned int index, D3DBACKBUFFER_TYPE type, IDirect3DSurface9 ** output) { //@stub
    std::fputs("Method IDirect3DDevice9::GetBackBuffer not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (output) *output = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
