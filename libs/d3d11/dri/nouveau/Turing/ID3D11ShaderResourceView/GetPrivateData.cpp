// OpenDX DRI stub generator SHA-256: efd05cd1fbc3fda51522df7931ea1d772493611ab32b17683d54954c626b4ad5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11ShaderResourceView::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11ShaderResourceViewStub::GetPrivateData(::ID3D11ShaderResourceView& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    std::fputs("Method ID3D11ShaderResourceView::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
