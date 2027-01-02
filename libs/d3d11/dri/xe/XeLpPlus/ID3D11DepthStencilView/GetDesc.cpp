// OpenDX DRI stub generator SHA-256: a18a24817d0fcb4a2fe4f7b791839650412f6329b030862d1fe6f717f23c5b7f
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DepthStencilView::GetDesc to the previous GPU generation. */
void WINAPI ID3D11DepthStencilViewStub::GetDesc(::ID3D11DepthStencilView& receiver, D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11DepthStencilViewStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
