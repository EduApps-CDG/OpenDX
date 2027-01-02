// OpenDX DRI stub generator SHA-256: d66ba584967f0ee50ca3d9447ec8eae20983beaf2302c47c3b222f91ec8cc328
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11RenderTargetView::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11RenderTargetViewStub::SetPrivateData(::ID3D11RenderTargetView& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11RenderTargetViewStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
