// OpenDX DRI stub generator SHA-256: 851cc86d4f879e7a395f65f6807ecd2ac6058b583800e29242270639ea33e746
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11RenderTargetView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::Release(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11RenderTargetViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
