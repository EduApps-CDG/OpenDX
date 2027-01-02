// OpenDX DRI stub generator SHA-256: f2b2630d0116fb2e49514fb6f88d654c767b88ad3d588ffd5e92ef7e7d081cbf
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11SamplerState::GetDesc to the previous GPU generation. */
void WINAPI ID3D11SamplerStateStub::GetDesc(::ID3D11SamplerState& receiver, D3D11_SAMPLER_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11SamplerStateStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
