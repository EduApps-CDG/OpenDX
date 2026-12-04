// OpenDX DRI stub generator SHA-256: 1dfdb288215bd432d8581671a80a4020cadd3941f2366b54915600b1c332721b
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DDevice9::SetSamplerState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetSamplerState(::IDirect3DDevice9& receiver, unsigned long sampler, D3DSAMPLERSTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DDevice9Stub::SetSamplerState(receiver, sampler, state, value);
}

} // namespace odx::dri::d3d9::i915::Haswell
