// OpenDX DRI stub generator SHA-256: d154363b35987c813250d6a84d24df728d700a2da8779157d495e914d9f9a6a0
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3DTexture9::GetLevelDesc and returns a safe fallback. */
HRESULT WINAPI IDirect3DTexture9Stub::GetLevelDesc(::IDirect3DTexture9& receiver, unsigned int level, D3DSURFACE_DESC * description) { //@stub
    std::fputs("Method IDirect3DTexture9::GetLevelDesc not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
