// OpenDX DRI stub generator SHA-256: b604af531a8903ec85bc42837458fa1ce09fc7aa988817f85023249e0a7623e6
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::XeLpg
