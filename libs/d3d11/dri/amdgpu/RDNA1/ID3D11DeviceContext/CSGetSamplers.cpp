// OpenDX DRI stub generator SHA-256: f54f4ed6d035f5247444f5dda7d492e90f52cd68a843b4f28fd87aab68f37ab4
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::CSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::CSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
