// OpenDX DRI stub generator SHA-256: 1332a998978a042065a36eaea23137fcd30634d08cadf964fcb3430027cd44c5
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11BlendState::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11BlendStateStub::GetPrivateData(::ID3D11BlendState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11BlendStateStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Haswell
