// OpenDX DRI stub generator SHA-256: feacbe95a6b00b6efb36b1f02a5d7f0fdcee11b79063b2a5000b62eb1160fc8c
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DDevice9::SetSamplerState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetSamplerState(::odx::dri::NativeCall<HRESULT> native, unsigned long sampler, D3DSAMPLERSTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DDevice9Stub::SetSamplerState(native, sampler, state, value);
}

} // namespace odx::dri::d3d9::i915::Broadwell
