// OpenDX DRI stub generator SHA-256: 23d6320cdb10cee037496bbe77a5d6e53389a8c64f4d958b009b1074a324efc9
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11View::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ViewStub::GetPrivateData(::ID3D11View& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11ViewStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::CannonLake
