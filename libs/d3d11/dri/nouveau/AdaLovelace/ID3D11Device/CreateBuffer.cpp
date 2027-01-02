// OpenDX DRI stub generator SHA-256: 4b034b750a958d7917c9796848d989b4dfa04464b8803fafeec3ad973c7b46a1
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Device::CreateBuffer to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateBuffer(::ID3D11Device& receiver, const D3D11_BUFFER_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Buffer ** ppBuffer) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceStub::CreateBuffer(receiver, pDesc, pInitialData, ppBuffer);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
