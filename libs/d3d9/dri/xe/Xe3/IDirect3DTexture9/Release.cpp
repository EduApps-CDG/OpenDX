// OpenDX DRI stub generator SHA-256: 084f7fc5eb3b78af675eabaa4058f36cd9ca34fdf1372c5eadbc73bf19665665
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3
