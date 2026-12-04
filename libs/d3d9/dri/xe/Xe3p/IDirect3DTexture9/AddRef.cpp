// OpenDX DRI stub generator SHA-256: 86d82e3021daed92049aab736f87a093e22bb4fb22881e4bc3577b4d8d909f88
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::Xe3p
