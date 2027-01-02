// OpenDX DRI stub generator SHA-256: c3cd3f94c2fa1fd776d8103630a314e492e1ecf9f4c03171de3cb92e2a71ec7e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CreateRasterizerState and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateRasterizerState(::ID3D11Device& receiver, const D3D11_RASTERIZER_DESC * pRasterizerDesc, ID3D11RasterizerState ** ppRasterizerState) { //@stub
    std::fputs("Method ID3D11Device::CreateRasterizerState not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppRasterizerState) *ppRasterizerState = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
