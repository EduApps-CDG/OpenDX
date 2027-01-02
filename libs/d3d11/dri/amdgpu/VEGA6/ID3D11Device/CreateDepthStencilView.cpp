// OpenDX DRI stub generator SHA-256: 91e01ed13bf95c740c84b764e0d36fc4aca3b1df457a7b91a850b2fd5ea96977
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CreateDepthStencilView and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateDepthStencilView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc, ID3D11DepthStencilView ** ppDepthStencilView) { //@stub
    std::fputs("Method ID3D11Device::CreateDepthStencilView not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppDepthStencilView) *ppDepthStencilView = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
