// OpenDX DRI stub generator SHA-256: 394ce975175364a75dc566fccd3b7ca326c188f14e334e9cf33319e426af79c7
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceChild::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceChildStub::GetPrivateData(::ID3D11DeviceChild& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceChildStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
