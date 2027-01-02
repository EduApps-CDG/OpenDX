// OpenDX DRI stub generator SHA-256: 9276f050ca488917a330e7cf0a58f8162841950e667b0ccd232b7d3c9b40ba26
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11BlendState::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11BlendStateStub::GetPrivateData(::ID3D11BlendState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    std::fputs("Method ID3D11BlendState::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
