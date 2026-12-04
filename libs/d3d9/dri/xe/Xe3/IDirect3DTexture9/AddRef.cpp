// OpenDX DRI stub generator SHA-256: 60b2f82d33c09f880f15ffd711514af8d4ff7ea9fb0e3a7046cc237603edbeef
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::Xe3
