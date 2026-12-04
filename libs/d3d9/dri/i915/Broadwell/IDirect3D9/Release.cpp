// OpenDX DRI stub generator SHA-256: abf782f05a813d805be826350b2982ccf776ba80a41d6b0de00998a395356bd4
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3D9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::Broadwell
