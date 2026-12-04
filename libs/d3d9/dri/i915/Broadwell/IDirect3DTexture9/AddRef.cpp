// OpenDX DRI stub generator SHA-256: 4dcea1af8609f8be9da9dae486acba474cb4ca8afb60d05aea2af2b674ba4ebf
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::Broadwell
