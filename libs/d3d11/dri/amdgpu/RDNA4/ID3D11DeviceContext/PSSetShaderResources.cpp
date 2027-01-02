// OpenDX DRI stub generator SHA-256: da485057d45e2944f144d9b40fe4442682a176a6ffb45c375243da2200650d2f
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::PSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::PSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
