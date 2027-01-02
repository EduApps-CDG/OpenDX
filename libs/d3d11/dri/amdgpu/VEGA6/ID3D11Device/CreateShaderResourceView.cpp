// OpenDX DRI stub generator SHA-256: 784e448390e5b94e1237bc557a9672c7e69a32af0b034184f3ba6a22bb5326ce
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Device::CreateShaderResourceView. */
HRESULT WINAPI ID3D11DeviceStub::CreateShaderResourceView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc, ID3D11ShaderResourceView ** ppSRView) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateShaderResourceView(receiver, pResource, pDesc, ppSRView);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
