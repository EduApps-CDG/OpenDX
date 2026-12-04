// OpenDX DRI stub generator SHA-256: 7df1f7d2a8e3b69edc7ad242819f5695b7388bd40f9e8fc6f2012707f128aa91
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DDevice9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::Skylake
