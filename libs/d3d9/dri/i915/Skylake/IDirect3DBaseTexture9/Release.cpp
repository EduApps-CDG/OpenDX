// OpenDX DRI stub generator SHA-256: d5fa1200675d85252d24fb391fece400349fad8f90eef9def70406fad4f11fd5
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::IDirect3DBaseTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DBaseTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::Skylake
