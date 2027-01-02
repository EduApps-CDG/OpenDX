// OpenDX DRI stub generator SHA-256: 1b054327500b4ec6cbb09869e436c90a952d80a8f6ada78ab2d53b10a76ae1ed
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DepthStencilView::GetDesc to the previous GPU generation. */
void WINAPI ID3D11DepthStencilViewStub::GetDesc(::ID3D11DepthStencilView& receiver, D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DepthStencilViewStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::XeHpg
