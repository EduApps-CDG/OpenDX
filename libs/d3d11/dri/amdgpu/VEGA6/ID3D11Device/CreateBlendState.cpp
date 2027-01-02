// OpenDX DRI stub generator SHA-256: 81a01ec51b6074e082766f603a8280a84e38987379b0557069e6682e37828b71
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Device::CreateBlendState. */
HRESULT WINAPI ID3D11DeviceStub::CreateBlendState(::ID3D11Device& receiver, const D3D11_BLEND_DESC * pBlendStateDesc, ID3D11BlendState ** ppBlendState) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateBlendState(receiver, pBlendStateDesc, ppBlendState);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
