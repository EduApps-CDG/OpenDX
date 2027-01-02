// OpenDX DRI stub generator SHA-256: ad3152c964ba52a0699748d02a196a321426931674dd21516fe728734aff5b17
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::DSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSSetShader(::ID3D11DeviceContext& receiver, ID3D11DomainShader * pDomainShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::DSSetShader(receiver, pDomainShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
