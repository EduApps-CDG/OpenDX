// OpenDX DRI stub generator SHA-256: 009069e0f6a06b1aa944b0b9a7badc8c052051f32781bd160a9034d9cfa87104
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DSurface9::GetDesc and returns a safe fallback. */
HRESULT WINAPI IDirect3DSurface9Stub::GetDesc(::IDirect3DSurface9& receiver, D3DSURFACE_DESC * description) { //@stub
    std::fputs("Method IDirect3DSurface9::GetDesc not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
