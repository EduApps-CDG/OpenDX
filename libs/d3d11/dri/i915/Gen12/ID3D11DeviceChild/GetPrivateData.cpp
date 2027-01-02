// OpenDX DRI stub generator SHA-256: 65adebffb8c651ce18977022ea6b40b4826a8d118390d50dcf285d7fe2a5beb5
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceChild::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceChildStub::GetPrivateData(::ID3D11DeviceChild& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceChildStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Gen12
