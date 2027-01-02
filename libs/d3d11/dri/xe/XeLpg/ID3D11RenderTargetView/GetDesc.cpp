// OpenDX DRI stub generator SHA-256: 4c5fdbfc018a9c4607a98c622669afc828f695375fdd63ddd900327ae0d94ac4
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11RenderTargetView::GetDesc to the previous GPU generation. */
void WINAPI ID3D11RenderTargetViewStub::GetDesc(::ID3D11RenderTargetView& receiver, D3D11_RENDER_TARGET_VIEW_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11RenderTargetViewStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::XeLpg
