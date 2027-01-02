// OpenDX DRI stub generator SHA-256: 90b51d869cfa9ec4fcecef78b2e86a39214f6944c9be77b527c4c1e66dec1876
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CreateRenderTargetView and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateRenderTargetView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_RENDER_TARGET_VIEW_DESC * pDesc, ID3D11RenderTargetView ** ppRTView) { //@stub
    std::fputs("Method ID3D11Device::CreateRenderTargetView not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppRTView) *ppRTView = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
