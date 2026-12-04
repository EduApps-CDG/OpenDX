// OpenDX DRI stub generator SHA-256: c4bf912cfd135b6c347c441bc0aa52af59e62bd4b021fcf0053bd9a9c9925222
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::IDirect3DBaseTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DBaseTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe2
