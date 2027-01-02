// OpenDX DRI stub generator SHA-256: 58e38ce8db1597d8ca005e248cf147463506fc88f403ad71751be4b9d1a30b37
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11View::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ViewStub::GetPrivateData(::ID3D11View& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11ViewStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
