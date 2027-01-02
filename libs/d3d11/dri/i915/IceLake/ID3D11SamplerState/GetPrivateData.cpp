// OpenDX DRI stub generator SHA-256: a04cfb6f4c66122c72a753673fa3024ee05a8f3f9b25d98d289a75988c3cc37f
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11SamplerState::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11SamplerStateStub::GetPrivateData(::ID3D11SamplerState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11SamplerStateStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::IceLake
