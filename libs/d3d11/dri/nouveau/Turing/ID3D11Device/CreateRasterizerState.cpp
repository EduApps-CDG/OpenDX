// OpenDX DRI stub generator SHA-256: 6739c13786a15313e4d713979ac3c8fe8caef4f31204f9b8983b16f152af6675
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CreateRasterizerState and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateRasterizerState(::ID3D11Device& receiver, const D3D11_RASTERIZER_DESC * pRasterizerDesc, ID3D11RasterizerState ** ppRasterizerState) { //@stub
    std::fputs("Method ID3D11Device::CreateRasterizerState not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppRasterizerState) *ppRasterizerState = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
