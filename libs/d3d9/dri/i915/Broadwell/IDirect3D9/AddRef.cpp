// OpenDX DRI stub generator SHA-256: 3cf011549b5f96e438049c1b7e446501124cec751f97109fdc0ca8eaf8e69985
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3D9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::Broadwell
