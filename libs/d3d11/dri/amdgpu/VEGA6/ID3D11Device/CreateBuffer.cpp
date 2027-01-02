// OpenDX DRI stub generator SHA-256: ce3489a0613f71f77818859501deda051a0f34546b730ca163edfa0e126b36bb
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Device::CreateBuffer. */
HRESULT WINAPI ID3D11DeviceStub::CreateBuffer(::ID3D11Device& receiver, const D3D11_BUFFER_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Buffer ** ppBuffer) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateBuffer(receiver, pDesc, pInitialData, ppBuffer);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
