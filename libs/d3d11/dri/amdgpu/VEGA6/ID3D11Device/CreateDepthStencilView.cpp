// OpenDX DRI stub generator SHA-256: dd8f665aeda9b4c2960c20939db566bc52d0b5ad95294eb60b90dafaa1b284ea
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Device::CreateDepthStencilView. */
HRESULT WINAPI ID3D11DeviceStub::CreateDepthStencilView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc, ID3D11DepthStencilView ** ppDepthStencilView) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateDepthStencilView(receiver, pResource, pDesc, ppDepthStencilView);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
