// OpenDX DRI stub generator SHA-256: edfd049cf24b334ea611523d0bf2ad8c190c9150efe410aad4858985382b2d73
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11BlendState::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11BlendStateStub::SetPrivateDataInterface(::ID3D11BlendState& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11BlendStateStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
