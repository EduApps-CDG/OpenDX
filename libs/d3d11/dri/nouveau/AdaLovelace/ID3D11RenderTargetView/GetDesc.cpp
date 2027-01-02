// OpenDX DRI stub generator SHA-256: 92d2653b82e46eee770fdb8d651e69f735f5ae694547a8725e9a6c7bcb2569c9
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11RenderTargetView::GetDesc to the previous GPU generation. */
void WINAPI ID3D11RenderTargetViewStub::GetDesc(::ID3D11RenderTargetView& receiver, D3D11_RENDER_TARGET_VIEW_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11RenderTargetViewStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
