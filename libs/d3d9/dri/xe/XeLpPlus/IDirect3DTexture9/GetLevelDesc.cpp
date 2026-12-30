// OpenDX DRI stub generator SHA-256: 8de95a94dc7f355e4efa73075d33cf416ec408a2ddd1b8cb2a191d409c2ceab3
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DTexture9::GetLevelDesc to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::GetLevelDesc(::IDirect3DTexture9& receiver, unsigned int level, D3DSURFACE_DESC * description) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DTexture9Stub::GetLevelDesc(receiver, level, description);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
