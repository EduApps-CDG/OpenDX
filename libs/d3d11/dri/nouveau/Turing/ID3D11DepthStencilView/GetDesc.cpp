// OpenDX DRI stub generator SHA-256: 9d908374d1cc2064cf0531b8db4c877a46f3e69a1d73ebe37e45ebb884cfd5db
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DepthStencilView::GetDesc. */
void WINAPI ID3D11DepthStencilViewStub::GetDesc(::ID3D11DepthStencilView& receiver, D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilView_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::nouveau::Turing
