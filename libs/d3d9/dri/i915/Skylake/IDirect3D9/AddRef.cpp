// OpenDX DRI stub generator SHA-256: 4398fae2e28b198e877481efa26e4aaa9697dc84b3d356b33c9348dc1ae55670
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3D9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::Skylake
