// OpenDX DRI stub generator SHA-256: 80368a79752a8c78adf7daada908c9dc6ca12d3ffcdc58fdb8caa1bec27863c5
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Buffer::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11BufferStub::GetPrivateData(::ID3D11Buffer& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11BufferStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
