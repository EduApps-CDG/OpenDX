// OpenDX DRI stub generator SHA-256: 0a7e05e2d8beed628d5e160acd2279c2ee95e16daa9d4d2b6a29226048d8fed4
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DepthStencilState::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilStateStub::SetPrivateData(::ID3D11DepthStencilState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DepthStencilStateStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
