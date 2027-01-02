// OpenDX DRI stub generator SHA-256: 776f85e89232acdb353bf8df8a5c7e6013e5822542c9475c26db6d31fc7d35d4
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::PSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::PSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
