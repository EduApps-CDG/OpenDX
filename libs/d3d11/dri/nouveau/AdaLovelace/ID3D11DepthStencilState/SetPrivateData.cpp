// OpenDX DRI stub generator SHA-256: 5a6e53540568282490fa53b7002978d445b72048a3bacf3190a3ce4a6a1eb5ae
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DepthStencilState::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilStateStub::SetPrivateData(::ID3D11DepthStencilState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11DepthStencilStateStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
