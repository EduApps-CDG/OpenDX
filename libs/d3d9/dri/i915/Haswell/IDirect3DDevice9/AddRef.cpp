// OpenDX DRI stub generator SHA-256: f42e9fa9ad513acc29ae5525bc7cab1086e0103de126b1904b19aa5497f3fe1f
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DDevice9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::Haswell
