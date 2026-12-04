// OpenDX DRI stub generator SHA-256: 8b95f74dd49b02d2a774301d96283a6832ed02c71f5beef5aeeed07516cf1ccf
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DTexture9::UnlockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::UnlockRect(::IDirect3DTexture9& receiver, unsigned int level) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DTexture9Stub::UnlockRect(receiver, level);
}

} // namespace odx::dri::d3d9::xe::XeLpg
