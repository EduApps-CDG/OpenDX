// OpenDX DRI stub generator SHA-256: 0e9cfaab1182dbfc9ea0cea3f0ffa32cfa84959d0b3a26fa6826447d73a0416b
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11RenderTargetView::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11RenderTargetViewStub::GetPrivateData(::ID3D11RenderTargetView& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11RenderTargetViewStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
