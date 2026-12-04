// OpenDX DRI stub generator SHA-256: 5a298c8dbb5669051cd93dfb9a9b9d242ddd1dd14e8fa0bbbafe2b6e12eaf28b
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::Gen12
