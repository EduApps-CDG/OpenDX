// OpenDX DRI stub generator SHA-256: 7ef08f4bdafde30b51750d7b9b44557564a6ca4ace8d50730c1a294e24caa6fb
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::Xe2
