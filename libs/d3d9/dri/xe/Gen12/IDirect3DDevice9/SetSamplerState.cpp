// OpenDX DRI stub generator SHA-256: f9452fd5ae60d2e2cc8d8a438b1a90411e05aa537cf227a26fb1f014557a0907
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3DDevice9::SetSamplerState. */
HRESULT WINAPI IDirect3DDevice9Stub::SetSamplerState(::IDirect3DDevice9& receiver, unsigned long sampler, D3DSAMPLERSTATETYPE state, unsigned long value) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetSamplerState(receiver, sampler, state, value);
}

} // namespace odx::dri::d3d9::xe::Gen12
