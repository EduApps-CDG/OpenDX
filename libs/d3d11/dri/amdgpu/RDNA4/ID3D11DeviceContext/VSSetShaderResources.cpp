// OpenDX DRI stub generator SHA-256: ec10d01561f64d7c4cdff85b1a5c6e5109a8e33bc839e16319e1ebdc0a8165df
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::VSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::VSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
