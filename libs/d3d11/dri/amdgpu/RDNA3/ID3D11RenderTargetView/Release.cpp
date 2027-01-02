// OpenDX DRI stub generator SHA-256: 9b0f8f694326855986742867d282117b25eb1816e80a32b832a9c629c6d85f3d
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11RenderTargetView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::Release(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11RenderTargetViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
