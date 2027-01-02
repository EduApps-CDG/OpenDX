// OpenDX DRI stub generator SHA-256: b3c5b0294b4b337ae9b3718405463e585ec07bc3526540cbb5ea3faff8ff2c5b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Device::CreateDepthStencilState. */
HRESULT WINAPI ID3D11DeviceStub::CreateDepthStencilState(::ID3D11Device& receiver, const D3D11_DEPTH_STENCIL_DESC * pDepthStencilDesc, ID3D11DepthStencilState ** ppDepthStencilState) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateDepthStencilState(receiver, pDepthStencilDesc, ppDepthStencilState);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
