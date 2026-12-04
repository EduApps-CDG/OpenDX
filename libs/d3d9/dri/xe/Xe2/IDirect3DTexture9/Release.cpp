// OpenDX DRI stub generator SHA-256: 3b53d1b4cf29d67ff3b037ebb7f1f09da40508fde42cdfa081c7c06e09c3b0e8
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe2
