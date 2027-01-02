// OpenDX DRI stub generator SHA-256: e93eec5ad18f69e97c43d74708830c3d1d88d497ff1eaac1d6cbe1bdad88ed77
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11ShaderResourceView::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11ShaderResourceViewStub::SetPrivateDataInterface(::ID3D11ShaderResourceView& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    std::fputs("Method ID3D11ShaderResourceView::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
