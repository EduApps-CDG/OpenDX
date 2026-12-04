// OpenDX DRI stub generator SHA-256: 9a023c8a38a5455139dd288a4f2bd179c04996f90939cbf06c423fb642912642
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::Skylake
