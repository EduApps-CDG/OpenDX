// OpenDX DRI stub generator SHA-256: cb69aa6211fdeccb0dcd3df1d73ed240dd689a05df2260c2d7f72cf11f8929bb
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::VSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::VSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
