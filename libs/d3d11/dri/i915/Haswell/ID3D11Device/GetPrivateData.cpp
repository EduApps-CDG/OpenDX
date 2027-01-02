// OpenDX DRI stub generator SHA-256: 2305ba5bd190b92a589b8f824e3a3c745652ae4c1e8e8b59247404fd299c8a2a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Device::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::GetPrivateData(::ID3D11Device& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Haswell
