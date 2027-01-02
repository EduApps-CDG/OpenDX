// OpenDX DRI stub generator SHA-256: b0e17bb13e9662d6bcb7eedc904c542b4ae73a73b52a4142b1cc3f9a75465ff2
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11SamplerState::GetDesc. */
void WINAPI ID3D11SamplerStateStub::GetDesc(::ID3D11SamplerState& receiver, D3D11_SAMPLER_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11SamplerState_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
