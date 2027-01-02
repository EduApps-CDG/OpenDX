// OpenDX DRI stub generator SHA-256: 36f72924296f85345dd4557ac8d0dba11d5ef140ca17f0c2a18e98135cfefc34
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::PSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSGetShader(::ID3D11DeviceContext& receiver, ID3D11PixelShader ** ppPixelShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::PSGetShader(receiver, ppPixelShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
