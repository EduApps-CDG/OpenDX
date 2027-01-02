// OpenDX DRI stub generator SHA-256: ea4001d1e34c90ba324c0aa302c5c06cd18b071683771a14c3c21decc03b6ab1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11RenderTargetView::GetDesc. */
void WINAPI ID3D11RenderTargetViewStub::GetDesc(::ID3D11RenderTargetView& receiver, D3D11_RENDER_TARGET_VIEW_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11RenderTargetView_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
