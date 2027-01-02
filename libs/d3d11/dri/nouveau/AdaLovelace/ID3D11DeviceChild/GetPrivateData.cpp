// OpenDX DRI stub generator SHA-256: eb4557a84423e3f99fa101c09129d1c5688b85b351a920cd1d1605a3499521cb
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceChild::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceChildStub::GetPrivateData(::ID3D11DeviceChild& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceChildStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
