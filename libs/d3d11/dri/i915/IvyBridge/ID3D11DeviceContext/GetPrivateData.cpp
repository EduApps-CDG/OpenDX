// OpenDX DRI stub generator SHA-256: 1f650c2c2eb2f1a7d5f08a6af2e57f2f646442fa62c0e75e3d90b581fcaecc56
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::GetPrivateData(::ID3D11DeviceContext& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
