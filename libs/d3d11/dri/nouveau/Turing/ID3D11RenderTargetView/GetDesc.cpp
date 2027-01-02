// OpenDX DRI stub generator SHA-256: b7502605ff32dfc82b7f06b559a8f51bf184e31b122fdf9eb298bd1b5b6ebfbf
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11RenderTargetView::GetDesc. */
void WINAPI ID3D11RenderTargetViewStub::GetDesc(::ID3D11RenderTargetView& receiver, D3D11_RENDER_TARGET_VIEW_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11RenderTargetView_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::nouveau::Turing
