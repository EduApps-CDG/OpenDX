// OpenDX DRI stub generator SHA-256: 6002b561a1cbffc0b3c6a9b43c4375de4645a4883196492ec07478a1405881d2
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::Xe3
