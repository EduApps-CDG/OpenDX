// OpenDX DRI stub generator SHA-256: c775ebe7478fbdb3d88445841f7794e5206ccdd5b2bd2b5839601b56cbaf3d5f
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DepthStencilView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DepthStencilViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
