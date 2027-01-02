// OpenDX DRI stub generator SHA-256: 86056b016ba46de9cd8cb9b74f5952c3d2e04d26202d49a20a1cae005a2cb806
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::PSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::PSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
