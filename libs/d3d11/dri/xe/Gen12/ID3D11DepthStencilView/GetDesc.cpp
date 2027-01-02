// OpenDX DRI stub generator SHA-256: 288e6e2205b69e174a1f69af8740c35061749b51c1dd7850d08f1f923169b196
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DepthStencilView::GetDesc. */
void WINAPI ID3D11DepthStencilViewStub::GetDesc(::ID3D11DepthStencilView& receiver, D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilView_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::Gen12
