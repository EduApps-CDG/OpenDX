// OpenDX DRI stub generator SHA-256: 69fbd3cce046842e2e45c1810cb6ef87fd3b9464df8c30dd8eb05c7bbc5555dd
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceContext::OMSetRenderTargets. */
void WINAPI ID3D11DeviceContextStub::OMSetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_OMSetRenderTargets(receiver, NumViews, ppRenderTargetViews, pDepthStencilView);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
