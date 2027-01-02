// OpenDX DRI stub generator SHA-256: 4532580529baf24441772adf11e8650611fd9f77816ddc6812f447410093c4de
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DepthStencilView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DepthStencilViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
