// OpenDX DRI stub generator SHA-256: 5128533a4667b0f6e4b3d59c5f005287ee15dc0ba49781fa8599192230dd8582
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11RenderTargetView::GetDesc to the previous GPU generation. */
void WINAPI ID3D11RenderTargetViewStub::GetDesc(::ID3D11RenderTargetView& receiver, D3D11_RENDER_TARGET_VIEW_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11RenderTargetViewStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::XeHpc
