// OpenDX DRI stub generator SHA-256: afcce0e3d4b258d12da438a68c10572c16469c09bce1a51f43d7459a5d86b05b
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Buffer::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11BufferStub::GetPrivateData(::ID3D11Buffer& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11BufferStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
