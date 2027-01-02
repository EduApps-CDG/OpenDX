// OpenDX DRI stub generator SHA-256: fdd36ead98858226bb75ec40702222409fd4ca13c1ef48f163da8ccf13296f41
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11SamplerState::GetDesc to the previous GPU generation. */
void WINAPI ID3D11SamplerStateStub::GetDesc(::ID3D11SamplerState& receiver, D3D11_SAMPLER_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11SamplerStateStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
