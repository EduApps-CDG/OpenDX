// OpenDX DRI stub generator SHA-256: 74b2c2adfd777fb5dcb5356dec1e99b81a3ccc53c8fddf0fe6d5fbc1e96927b7
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11ShaderResourceView::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11ShaderResourceViewStub::SetPrivateData(::ID3D11ShaderResourceView& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    std::fputs("Method ID3D11ShaderResourceView::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
