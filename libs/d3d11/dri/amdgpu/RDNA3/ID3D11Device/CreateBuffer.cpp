// OpenDX DRI stub generator SHA-256: 679f53e5aa7e6a3f2cec0b733e5f40f63d18e324ebef7556031ba90f62ad4aa7
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11Device::CreateBuffer to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateBuffer(::ID3D11Device& receiver, const D3D11_BUFFER_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Buffer ** ppBuffer) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceStub::CreateBuffer(receiver, pDesc, pInitialData, ppBuffer);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
