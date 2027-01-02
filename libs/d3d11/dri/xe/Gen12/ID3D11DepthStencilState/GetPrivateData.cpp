// OpenDX DRI stub generator SHA-256: 3b6fd2f7e1c0631d6921d4943b8a167ed92aaa97ddd5ea9065fad80d80b983e5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DepthStencilState::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11DepthStencilStateStub::GetPrivateData(::ID3D11DepthStencilState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    std::fputs("Method ID3D11DepthStencilState::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
