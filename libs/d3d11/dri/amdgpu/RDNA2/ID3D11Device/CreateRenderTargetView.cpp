// OpenDX DRI stub generator SHA-256: 794822323733ba62d05566e8f9a652cfb58ca50a7969c153346e12dbb65c2f8e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11Device::CreateRenderTargetView to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateRenderTargetView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_RENDER_TARGET_VIEW_DESC * pDesc, ID3D11RenderTargetView ** ppRTView) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceStub::CreateRenderTargetView(receiver, pResource, pDesc, ppRTView);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
