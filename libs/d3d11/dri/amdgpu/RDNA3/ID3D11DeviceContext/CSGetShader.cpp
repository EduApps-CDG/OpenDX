// OpenDX DRI stub generator SHA-256: 07f12db23053ab9721ec6eaf85c420f45c9ca66901e48700152cfaee9e831c9d
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::CSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetShader(::ID3D11DeviceContext& receiver, ID3D11ComputeShader ** ppComputeShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::CSGetShader(receiver, ppComputeShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
