// OpenDX DRI stub generator SHA-256: 85450ab013ac8f53b4694cdb477f628ab79f345ec4b9e9cfa98d807b34535341
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11BlendState::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11BlendStateStub::SetPrivateData(::ID3D11BlendState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11BlendStateStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Haswell
