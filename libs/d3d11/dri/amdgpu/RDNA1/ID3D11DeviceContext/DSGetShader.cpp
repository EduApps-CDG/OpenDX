// OpenDX DRI stub generator SHA-256: 49ba7836e97a2c2b2ac80e54bd28d1048f4f4e095d9ad02606d902aa049580dd
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::DSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSGetShader(::ID3D11DeviceContext& receiver, ID3D11DomainShader ** ppDomainShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::DSGetShader(receiver, ppDomainShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
