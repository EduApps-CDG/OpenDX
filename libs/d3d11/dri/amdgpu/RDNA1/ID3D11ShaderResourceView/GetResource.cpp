// OpenDX DRI stub generator SHA-256: d8d02d97ee06feeda9eb338988c6cf0eaf9a897ad9c771ea84577a1c9e861a1b
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11ShaderResourceView::GetResource to the previous GPU generation. */
void WINAPI ID3D11ShaderResourceViewStub::GetResource(::ID3D11ShaderResourceView& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11ShaderResourceViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
