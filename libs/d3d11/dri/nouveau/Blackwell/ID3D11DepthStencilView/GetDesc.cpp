// OpenDX DRI stub generator SHA-256: 95898380df2ab942366a462b86d12a6b2dd0cc104a2a250fe933580e35afbfe8
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DepthStencilView::GetDesc to the previous GPU generation. */
void WINAPI ID3D11DepthStencilViewStub::GetDesc(::ID3D11DepthStencilView& receiver, D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DepthStencilViewStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
