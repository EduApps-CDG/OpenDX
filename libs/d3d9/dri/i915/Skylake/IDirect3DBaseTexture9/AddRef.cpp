// OpenDX DRI stub generator SHA-256: 83e464355d28a4854b032fba3516aeace738b8f4d1d13c3c7787a51e407f204e
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DBaseTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::IDirect3DBaseTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DBaseTexture9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::Skylake
