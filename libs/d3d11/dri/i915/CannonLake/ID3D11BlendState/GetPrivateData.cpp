// OpenDX DRI stub generator SHA-256: 4338ae1bbafab3364f9b26d7112c4f45fd3387f0a1b4c23f931a45a522cee24a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11BlendState::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11BlendStateStub::GetPrivateData(::ID3D11BlendState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11BlendStateStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::CannonLake
