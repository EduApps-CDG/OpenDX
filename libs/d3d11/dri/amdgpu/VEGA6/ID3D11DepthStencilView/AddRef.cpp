// OpenDX DRI stub generator SHA-256: 408dd9df40959d1135851efeccca296c393e4373cd1a859d401b6a510963acf8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DepthStencilView::AddRef. */
unsigned long WINAPI ID3D11DepthStencilViewStub::AddRef(::ID3D11DepthStencilView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilView_AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
