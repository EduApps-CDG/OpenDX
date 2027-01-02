// OpenDX DRI stub generator SHA-256: 4fd3c56242fda830d1b511d8b789d09f1b70a154cc7ca82537a2edbcd64d76f6
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::DSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSSetShader(::ID3D11DeviceContext& receiver, ID3D11DomainShader * pDomainShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::DSSetShader(receiver, pDomainShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
