// OpenDX DRI stub generator SHA-256: 056f5d2abf82790358d63df338a3116d4679f79251dbfcd1c8369347d3762d7d
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DTexture9::GetLevelDesc to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::GetLevelDesc(::IDirect3DTexture9& receiver, unsigned int level, D3DSURFACE_DESC * description) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DTexture9Stub::GetLevelDesc(receiver, level, description);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
