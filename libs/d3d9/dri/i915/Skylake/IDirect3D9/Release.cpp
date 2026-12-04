// OpenDX DRI stub generator SHA-256: fa33b47289fa88a3abc3d5d07367ea2dcf43c29c35a00151715a539f7f1765ef
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3D9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::Skylake
