// OpenDX DRI stub generator SHA-256: 9c5e7081ead70b2772ddc8ae5e06d60d3c67124426d5778a3987cfbb0bcee246
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DDevice9::TestCooperativeLevel to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::TestCooperativeLevel(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DDevice9Stub::TestCooperativeLevel(native);
}

} // namespace odx::dri::d3d9::i915::Broadwell
