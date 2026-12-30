// OpenDX DRI stub generator SHA-256: 0cc2a27868d60d1dbf7109c7bc31058f6a69ae0034aaeb6a73ed8b5cd4b5c9a6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DTexture9::GetLevelDesc and returns a safe fallback. */
HRESULT WINAPI IDirect3DTexture9Stub::GetLevelDesc(::IDirect3DTexture9& receiver, unsigned int level, D3DSURFACE_DESC * description) { //@stub
    std::fputs("Method IDirect3DTexture9::GetLevelDesc not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
