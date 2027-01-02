// OpenDX DRI stub generator SHA-256: 185c6bc6299ef034e8ec1e199069bb5901304676f9e7e1b1e0ff11d2a9a8a69b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11RenderTargetView::GetResource. */
void WINAPI ID3D11RenderTargetViewStub::GetResource(::ID3D11RenderTargetView& receiver, ID3D11Resource ** ppResource) {
    return ::odx::dri::d3d11::native::Access::ID3D11RenderTargetView_GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
