// OpenDX DRI stub generator SHA-256: 6a6da1319d9f7c96351a1fbd6543ebf74d3ad81b6e0ece78adfe20e97711f8ca
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DDevice9::SetSamplerState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetSamplerState(::odx::dri::NativeCall<HRESULT> native, unsigned long sampler, D3DSAMPLERSTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DDevice9Stub::SetSamplerState(native, sampler, state, value);
}

} // namespace odx::dri::d3d9::i915::Haswell
