// OpenDX DRI stub generator SHA-256: 3f238ef1dfa17e9ec2da3fc0f8fba4abf8ca651902625a3dca9e2746d0d166a5
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11RasterizerState::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11RasterizerStateStub::SetPrivateData(::ID3D11RasterizerState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11RasterizerStateStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::CannonLake
