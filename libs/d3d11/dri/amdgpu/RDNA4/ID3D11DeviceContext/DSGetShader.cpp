// OpenDX DRI stub generator SHA-256: dd8eca70bfdc6f3a45efc4e28f1c16dc759dd2c82111de6e42397dbc04c67872
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::DSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSGetShader(::ID3D11DeviceContext& receiver, ID3D11DomainShader ** ppDomainShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::DSGetShader(receiver, ppDomainShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
