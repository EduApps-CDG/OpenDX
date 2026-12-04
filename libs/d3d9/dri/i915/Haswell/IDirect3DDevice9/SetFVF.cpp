// OpenDX DRI stub generator SHA-256: 644118615a0e738c9f685bc108a2e7d3191ff991faf4240467397eaf8929d5ef
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DDevice9::SetFVF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::odx::dri::NativeCall<HRESULT> native, unsigned long format) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DDevice9Stub::SetFVF(native, format);
}

} // namespace odx::dri::d3d9::i915::Haswell
