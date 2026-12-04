// OpenDX DRI stub generator SHA-256: 0175a9b8e4294266c628a6da60b46e507119d6463b21c7fc8c1541128618b805
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::CannonLake
