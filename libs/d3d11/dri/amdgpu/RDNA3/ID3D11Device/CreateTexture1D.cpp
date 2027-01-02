// OpenDX DRI stub generator SHA-256: 44a66b220264464da9e87e2ffca626aab94a8bfa2336b242ee252c5082111ed5
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11Device::CreateTexture1D to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture1D(::ID3D11Device& receiver, const D3D11_TEXTURE1D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture1D ** ppTexture1D) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceStub::CreateTexture1D(receiver, pDesc, pInitialData, ppTexture1D);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
