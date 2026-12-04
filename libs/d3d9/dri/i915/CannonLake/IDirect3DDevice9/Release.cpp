// OpenDX DRI stub generator SHA-256: ddcff8bd3053f2581e5cd0af9cc506ebbb4d6da4f6eb324f9ce81ff690fa026c
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DDevice9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::CannonLake
