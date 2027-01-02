// OpenDX DRI stub generator SHA-256: 67818b9dcdfa53cf89cfed1f543e7908ab5dfd2ecf446de67d4d8577c324a7fc
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11BlendState::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11BlendStateStub::GetPrivateData(::ID3D11BlendState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11BlendStateStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
