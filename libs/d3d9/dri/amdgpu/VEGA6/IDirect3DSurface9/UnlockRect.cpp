// OpenDX DRI stub generator SHA-256: 63d3771aa8934a1f6dccf28feb75c5f7e61a60702296fed9767fbce39693c773
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DSurface9::UnlockRect and returns a safe fallback. */
HRESULT WINAPI IDirect3DSurface9Stub::UnlockRect(::IDirect3DSurface9& receiver) { //@stub
    std::fputs("Method IDirect3DSurface9::UnlockRect not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
