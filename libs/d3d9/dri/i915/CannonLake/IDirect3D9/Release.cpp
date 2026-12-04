// OpenDX DRI stub generator SHA-256: 79657fc5c4449563c2a1912d5950f6638f2c666ee16bfc9f95dc8f4670c2b0c9
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3D9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::CannonLake
