// OpenDX DRI stub generator SHA-256: 6692ad5fbbb7dcdb13b63caab29882ab353f394af0f59323b095f8a14fa74ca8
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11RasterizerState::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11RasterizerStateStub::GetPrivateData(::ID3D11RasterizerState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    std::fputs("Method ID3D11RasterizerState::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
