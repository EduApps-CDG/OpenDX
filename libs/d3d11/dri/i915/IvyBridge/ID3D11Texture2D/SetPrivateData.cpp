// OpenDX DRI stub generator SHA-256: bc90e6175a5df732432cb9a5454f17dcf1c3c41a0250bc5158695ac678451744
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Texture2D::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11Texture2DStub::SetPrivateData(::ID3D11Texture2D& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11Texture2DStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
