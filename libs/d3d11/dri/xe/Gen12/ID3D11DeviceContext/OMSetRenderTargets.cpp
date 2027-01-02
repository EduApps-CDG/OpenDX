// OpenDX DRI stub generator SHA-256: 486680f314d96a5fdb88e062addbccaee4781d6f03310b142467f8791c827f6c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::OMSetRenderTargets. */
void WINAPI ID3D11DeviceContextStub::OMSetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_OMSetRenderTargets(receiver, NumViews, ppRenderTargetViews, pDepthStencilView);
}

} // namespace odx::dri::d3d11::xe::Gen12
