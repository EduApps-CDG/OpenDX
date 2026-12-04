// OpenDX DRI stub generator SHA-256: 537fdb6f51ad6977eb095182f5f88fb8dbe52bc462382d61b209f95f1ebe6559
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::Xe3p
