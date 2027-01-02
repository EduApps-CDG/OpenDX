// OpenDX DRI stub generator SHA-256: 8cfb12a68b0dde16fe4de4b6717766ee33b333f27767ee6795e8715ac5a3cce7
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CreateDepthStencilState and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateDepthStencilState(::ID3D11Device& receiver, const D3D11_DEPTH_STENCIL_DESC * pDepthStencilDesc, ID3D11DepthStencilState ** ppDepthStencilState) { //@stub
    std::fputs("Method ID3D11Device::CreateDepthStencilState not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppDepthStencilState) *ppDepthStencilState = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
