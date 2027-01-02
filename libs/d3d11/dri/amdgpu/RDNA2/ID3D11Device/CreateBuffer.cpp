// OpenDX DRI stub generator SHA-256: fc49a5f2e0199619ec1debc72c4441844cba5525298a15da0f9f7d166ba78eb2
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11Device::CreateBuffer to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateBuffer(::ID3D11Device& receiver, const D3D11_BUFFER_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Buffer ** ppBuffer) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceStub::CreateBuffer(receiver, pDesc, pInitialData, ppBuffer);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
