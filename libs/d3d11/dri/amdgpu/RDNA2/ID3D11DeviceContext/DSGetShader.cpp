// OpenDX DRI stub generator SHA-256: 9ef33873453719ca0680d788fe59fbc52585d00996aabe56d9bf27d72a4d6b7f
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::DSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSGetShader(::ID3D11DeviceContext& receiver, ID3D11DomainShader ** ppDomainShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::DSGetShader(receiver, ppDomainShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
