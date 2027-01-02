// OpenDX DRI stub generator SHA-256: b80c5b5fa405f5096dcf44a2bfc61eac9c6210c9e4ecc59c9e75fe0083497927
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DepthStencilView::GetResource. */
void WINAPI ID3D11DepthStencilViewStub::GetResource(::ID3D11DepthStencilView& receiver, ID3D11Resource ** ppResource) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilView_GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
