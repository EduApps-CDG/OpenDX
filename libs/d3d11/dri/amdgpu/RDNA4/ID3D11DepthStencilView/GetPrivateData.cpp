// OpenDX DRI stub generator SHA-256: d0dc8aeab400141b9b7a62738bffc7d64cbac27ad727cf66ab21a00f4444508a
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DepthStencilView::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilViewStub::GetPrivateData(::ID3D11DepthStencilView& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DepthStencilViewStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
