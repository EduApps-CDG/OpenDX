// OpenDX DRI stub generator SHA-256: dbc78ad3650bd10a1a0f23f4f8c649d4d71003ab65c23d489de6c30c58ee75a2
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DTexture9::GetLevelDesc to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::GetLevelDesc(::IDirect3DTexture9& receiver, unsigned int level, D3DSURFACE_DESC * description) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DTexture9Stub::GetLevelDesc(receiver, level, description);
}

} // namespace odx::dri::d3d9::xe::XeHpc
