// OpenDX DRI stub generator SHA-256: 9fb962a5c2a12593740bce6f762c38d7d8fed2e361103d9960424f4c06771558
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DDevice9::SetSamplerState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetSamplerState(::IDirect3DDevice9& receiver, unsigned long sampler, D3DSAMPLERSTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DDevice9Stub::SetSamplerState(receiver, sampler, state, value);
}

} // namespace odx::dri::d3d9::i915::IceLake
