// OpenDX DRI stub generator SHA-256: f4076e0888fd72d44f9ca913f56ff511c51d1d2c42b5cb37b1bd053db7ee9902
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::GSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::GSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
