// OpenDX DRI stub generator SHA-256: 5a48e0c237c3b3127e16276b1656dde67102f71abdc3d468c6c567ea5b40c693
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::OMSetRenderTargets. */
void WINAPI ID3D11DeviceContextStub::OMSetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_OMSetRenderTargets(receiver, NumViews, ppRenderTargetViews, pDepthStencilView);
}

} // namespace odx::dri::d3d11::nouveau::Turing
