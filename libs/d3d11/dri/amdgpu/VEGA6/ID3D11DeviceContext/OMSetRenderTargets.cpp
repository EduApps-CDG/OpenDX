// OpenDX DRI stub generator SHA-256: b9490c2c5265d872b07883d89c0170f056e9664aa6ab1b4ccba94edda77a78b5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::OMSetRenderTargets. */
void WINAPI ID3D11DeviceContextStub::OMSetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_OMSetRenderTargets(receiver, NumViews, ppRenderTargetViews, pDepthStencilView);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
