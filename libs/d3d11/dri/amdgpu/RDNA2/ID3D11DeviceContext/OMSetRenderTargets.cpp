// OpenDX DRI stub generator SHA-256: b343769772b307839f3a85833d2fa37e6b837874e94df1bfff609440a3f82c32
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::OMSetRenderTargets to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMSetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::OMSetRenderTargets(receiver, NumViews, ppRenderTargetViews, pDepthStencilView);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
