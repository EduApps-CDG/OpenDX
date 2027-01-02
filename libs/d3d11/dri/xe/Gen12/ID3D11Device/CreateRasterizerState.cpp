// OpenDX DRI stub generator SHA-256: 55ef43d99936e32bac6e0c88d748baeea125b6cc0ff5316253b3b69b067bb575
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CreateRasterizerState and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateRasterizerState(::ID3D11Device& receiver, const D3D11_RASTERIZER_DESC * pRasterizerDesc, ID3D11RasterizerState ** ppRasterizerState) { //@stub
    std::fputs("Method ID3D11Device::CreateRasterizerState not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppRasterizerState) *ppRasterizerState = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
