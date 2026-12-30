// OpenDX DRI stub generator SHA-256: 9ffd0ed25ef367b0d0f5c55996f3176a0095954a2733ad409682e74b35753344
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3DDevice9::SetSamplerState. */
HRESULT WINAPI IDirect3DDevice9Stub::SetSamplerState(::IDirect3DDevice9& receiver, unsigned long sampler, D3DSAMPLERSTATETYPE state, unsigned long value) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetSamplerState(receiver, sampler, state, value);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
