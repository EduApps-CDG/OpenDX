// OpenDX DRI stub generator SHA-256: 8dcfcfa82432cf742b559cc100cbeeedc0ef2ddce609f02fddf0b1ac35567868
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11RenderTargetView::GetDesc to the previous GPU generation. */
void WINAPI ID3D11RenderTargetViewStub::GetDesc(::ID3D11RenderTargetView& receiver, D3D11_RENDER_TARGET_VIEW_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11RenderTargetViewStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
