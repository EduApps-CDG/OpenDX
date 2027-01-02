// OpenDX DRI stub generator SHA-256: 71e1a9f6892da68f5ffa57b18562e0340ff73cf28f8014070efd836aec98c0ad
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11ShaderResourceView::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11ShaderResourceViewStub::GetPrivateData(::ID3D11ShaderResourceView& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    std::fputs("Method ID3D11ShaderResourceView::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
