// OpenDX DRI stub generator SHA-256: 35291fe5bf51b09a41fd799b8528f6ccc2d2871e96c38a40bda5c99935f7b576
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::CannonLake
