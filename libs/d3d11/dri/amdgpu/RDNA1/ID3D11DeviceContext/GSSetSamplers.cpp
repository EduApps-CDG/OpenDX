// OpenDX DRI stub generator SHA-256: b909f6ac1670bdb0530b832f731acd58fa323d9b92c97aa04ee9eff3446512d5
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::GSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::GSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
