// OpenDX DRI stub generator SHA-256: 889adf66a212316d4e51b6d23a169dc0945a89e9abd772d933fd05d317ea90fb
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DTexture9::GetLevelDesc to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::GetLevelDesc(::IDirect3DTexture9& receiver, unsigned int level, D3DSURFACE_DESC * description) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DTexture9Stub::GetLevelDesc(receiver, level, description);
}

} // namespace odx::dri::d3d9::i915::Skylake
