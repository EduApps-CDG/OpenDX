// OpenDX DRI stub generator SHA-256: 44cf437f92f55295428d77cfc6928e100658ab4ec995361e4b4237f077deb925
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11RenderTargetView::GetDesc to the previous GPU generation. */
void WINAPI ID3D11RenderTargetViewStub::GetDesc(::ID3D11RenderTargetView& receiver, D3D11_RENDER_TARGET_VIEW_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11RenderTargetViewStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
