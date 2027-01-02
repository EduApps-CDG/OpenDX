// OpenDX DRI stub generator SHA-256: 3801fdf6877c4b110a63df2a287595cb77d4af19f21cf32e7504a0a587ea6578
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11View::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ViewStub::GetPrivateData(::ID3D11View& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11ViewStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
