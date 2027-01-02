// OpenDX DRI stub generator SHA-256: ffda78222b958563f8119c70be22d82140ec0aea177f24c3d817f78f50d07618
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11BlendState::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11BlendStateStub::SetPrivateData(::ID3D11BlendState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11BlendStateStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::CannonLake
