// OpenDX DRI stub generator SHA-256: 2477fc209d8f7c8d8e462e434fa59e9a97aad60b04485949976a9f831d328275
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3DSurface9::GetDesc and returns a safe fallback. */
HRESULT WINAPI IDirect3DSurface9Stub::GetDesc(::IDirect3DSurface9& receiver, D3DSURFACE_DESC * description) { //@stub
    std::fputs("Method IDirect3DSurface9::GetDesc not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
