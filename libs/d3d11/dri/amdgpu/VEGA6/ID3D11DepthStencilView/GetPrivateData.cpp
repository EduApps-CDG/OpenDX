// OpenDX DRI stub generator SHA-256: b069d5a62f34418b0979e3fecf7520b06343fe6b4f3b9d69d8deb411d5ab8042
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DepthStencilView::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11DepthStencilViewStub::GetPrivateData(::ID3D11DepthStencilView& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    std::fputs("Method ID3D11DepthStencilView::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
