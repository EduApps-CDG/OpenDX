// OpenDX DRI stub generator SHA-256: cdbf46c8f1368a82e1796010dd00d8e3c348045e380046b61aa5610b2167f3a9
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Device::CreateBuffer to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateBuffer(::ID3D11Device& receiver, const D3D11_BUFFER_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Buffer ** ppBuffer) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceStub::CreateBuffer(receiver, pDesc, pInitialData, ppBuffer);
}

} // namespace odx::dri::d3d11::xe::Xe3p
