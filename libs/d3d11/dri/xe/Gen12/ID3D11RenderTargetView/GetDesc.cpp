// OpenDX DRI stub generator SHA-256: ea2ecba1f3f24d05c2e90115473391136e9fc7f256297b725fc47f715759a23b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11RenderTargetView::GetDesc. */
void WINAPI ID3D11RenderTargetViewStub::GetDesc(::ID3D11RenderTargetView& receiver, D3D11_RENDER_TARGET_VIEW_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11RenderTargetView_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::Gen12
