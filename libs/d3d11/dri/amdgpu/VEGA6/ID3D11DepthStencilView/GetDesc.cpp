// OpenDX DRI stub generator SHA-256: 1687b18927cba4fdf94efc30a5f7cc0c74b673402025e6708dfe16fdb2f6ebda
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DepthStencilView::GetDesc. */
void WINAPI ID3D11DepthStencilViewStub::GetDesc(::ID3D11DepthStencilView& receiver, D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilView_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
