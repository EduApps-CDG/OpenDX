// OpenDX DRI stub generator SHA-256: 86d8ace33c1aa2553b35146aff0edf9446f65bd7772a49b614fae281a6eba136
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::PSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::PSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
