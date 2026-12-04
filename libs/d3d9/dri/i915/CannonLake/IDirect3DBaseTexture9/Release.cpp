// OpenDX DRI stub generator SHA-256: 027ea6b1dc0c995633ce2d4f4436411c60c49e1303d011b25f42337484138a65
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DBaseTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::CannonLake
