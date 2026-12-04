// OpenDX DRI stub generator SHA-256: 837c9c2413c463558d96698f3f60775427e60d63dc4c49474c074d9ecdbfd14b
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::IDirect3DBaseTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DBaseTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::XeHpc
