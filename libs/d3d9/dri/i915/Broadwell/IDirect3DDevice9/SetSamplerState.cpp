// OpenDX DRI stub generator SHA-256: f916b1a17c9701a597c687311f44ae43849a0ef5d49753c33daa7b2e5423004d
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DDevice9::SetSamplerState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetSamplerState(::IDirect3DDevice9& receiver, unsigned long sampler, D3DSAMPLERSTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DDevice9Stub::SetSamplerState(receiver, sampler, state, value);
}

} // namespace odx::dri::d3d9::i915::Broadwell
