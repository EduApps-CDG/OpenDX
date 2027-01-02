// OpenDX DRI stub generator SHA-256: 5d345c2f1f6de3881fa2f79e4fbd718d8605dd71bc9f90736879d75b2311d0ab
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Device::CreateTexture1D to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture1D(::ID3D11Device& receiver, const D3D11_TEXTURE1D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture1D ** ppTexture1D) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceStub::CreateTexture1D(receiver, pDesc, pInitialData, ppTexture1D);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
