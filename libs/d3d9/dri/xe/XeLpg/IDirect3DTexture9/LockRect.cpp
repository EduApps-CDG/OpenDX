// OpenDX DRI stub generator SHA-256: 6f4f9b476cba4f0dc3415e6b1d2aee2c89edc47b9ec85c9e52ef00a2f25f4b11
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DTexture9::LockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::LockRect(::IDirect3DTexture9& receiver, unsigned int level, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DTexture9Stub::LockRect(receiver, level, locked, rect, flags);
}

} // namespace odx::dri::d3d9::xe::XeLpg
