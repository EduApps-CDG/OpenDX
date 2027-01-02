// OpenDX DRI stub generator SHA-256: 16166074eced5f7c4631d24a76f85695900666d5e051109f90e8b96cb1a3ee5f
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::GSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::GSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
