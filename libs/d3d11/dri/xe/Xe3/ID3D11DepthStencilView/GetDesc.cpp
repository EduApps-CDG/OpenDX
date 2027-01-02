// OpenDX DRI stub generator SHA-256: 6fb3d23cd959ae22ab4679e7d00cba9c26c694f8b870b0ca614b7c13721704fb
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DepthStencilView::GetDesc to the previous GPU generation. */
void WINAPI ID3D11DepthStencilViewStub::GetDesc(::ID3D11DepthStencilView& receiver, D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DepthStencilViewStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::Xe3
