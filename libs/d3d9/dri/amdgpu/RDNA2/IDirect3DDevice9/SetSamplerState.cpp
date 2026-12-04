// OpenDX DRI stub generator SHA-256: f99001229bac39f03940c8a1b7ea7c9779ef0e513aa43a06cf5702e341811ee0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3DDevice9::SetSamplerState. */
HRESULT WINAPI IDirect3DDevice9Stub::SetSamplerState(::IDirect3DDevice9& receiver, unsigned long sampler, D3DSAMPLERSTATETYPE state, unsigned long value) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetSamplerState(receiver, sampler, state, value);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
