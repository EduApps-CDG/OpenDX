// OpenDX DRI stub generator SHA-256: ec7472a1d08804c2c4dc24a477b6cb95396592a6366781ddbe56ad0149eb8564
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11SamplerState::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11SamplerStateStub::SetPrivateData(::ID3D11SamplerState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11SamplerStateStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
