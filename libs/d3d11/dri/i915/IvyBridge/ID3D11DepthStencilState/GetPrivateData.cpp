// OpenDX DRI stub generator SHA-256: f8c11db2eb2d467e7f5258048f1f07b9440151db616d28c9ae806cb437e42817
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DepthStencilState::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilStateStub::GetPrivateData(::ID3D11DepthStencilState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DepthStencilStateStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
