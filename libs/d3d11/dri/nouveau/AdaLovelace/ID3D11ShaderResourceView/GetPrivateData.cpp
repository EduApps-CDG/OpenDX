// OpenDX DRI stub generator SHA-256: 9e74b24c7335be56a95bd895f57aa69aef634b57efbe8e9682670e2014b157e9
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11ShaderResourceView::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ShaderResourceViewStub::GetPrivateData(::ID3D11ShaderResourceView& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11ShaderResourceViewStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
