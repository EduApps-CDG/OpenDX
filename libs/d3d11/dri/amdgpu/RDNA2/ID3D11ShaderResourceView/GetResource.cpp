// OpenDX DRI stub generator SHA-256: 417bb853e9c3601725e119cb1a108eb58a368bb79f2a6e3f4d8022ea75b6cce2
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11ShaderResourceView::GetResource to the previous GPU generation. */
void WINAPI ID3D11ShaderResourceViewStub::GetResource(::ID3D11ShaderResourceView& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11ShaderResourceViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
