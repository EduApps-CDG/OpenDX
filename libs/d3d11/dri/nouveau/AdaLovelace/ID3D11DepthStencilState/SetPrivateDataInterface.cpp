// OpenDX DRI stub generator SHA-256: 4c0eca5b5c30e8f063f2e7f35ecb989ca29d6b136976d667087f7ef7e716cb1e
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DepthStencilState::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilStateStub::SetPrivateDataInterface(::ID3D11DepthStencilState& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11DepthStencilStateStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
