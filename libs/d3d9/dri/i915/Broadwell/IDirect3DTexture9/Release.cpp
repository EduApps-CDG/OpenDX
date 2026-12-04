// OpenDX DRI stub generator SHA-256: 15ef337c19548d42da266c182b6a285ef22ec838ee7d250cefc859de5eac1254
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::Broadwell
