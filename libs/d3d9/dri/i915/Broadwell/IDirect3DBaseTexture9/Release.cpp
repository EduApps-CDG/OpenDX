// OpenDX DRI stub generator SHA-256: 2d660e8a3258221b3255d33e2f7b1c229ecb40d2457d3477b332773f03858151
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DBaseTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::Broadwell
