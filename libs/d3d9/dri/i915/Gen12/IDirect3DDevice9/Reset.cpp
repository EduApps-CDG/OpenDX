// OpenDX DRI stub generator SHA-256: 07c4c6a23973264ac70dd6499e77c2d7507befcd89a6f03465d3edec58102dec
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DDevice9::Reset to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::odx::dri::NativeCall<HRESULT> native, D3DPRESENT_PARAMETERS * parameters) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DDevice9Stub::Reset(native, parameters);
}

} // namespace odx::dri::d3d9::i915::Gen12
