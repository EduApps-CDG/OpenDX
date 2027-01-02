// OpenDX DRI stub generator SHA-256: 09d4d8efa70b13c19160ae443b01ab1453b5717aae7ae9c24fb4c4f70836637e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11ShaderResourceView::GetDesc. */
void WINAPI ID3D11ShaderResourceViewStub::GetDesc(::ID3D11ShaderResourceView& receiver, D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11ShaderResourceView_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
