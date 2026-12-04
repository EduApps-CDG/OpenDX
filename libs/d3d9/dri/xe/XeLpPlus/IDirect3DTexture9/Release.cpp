// OpenDX DRI stub generator SHA-256: 5d46a72f489253015c42693643b0154a57cd2a6df247543a9c8d7d8be952c718
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
