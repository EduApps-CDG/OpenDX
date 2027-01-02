// OpenDX DRI stub generator SHA-256: 430272eeb8c929350ba209be83f7650a3162a80d2ae05a0a9ae60c8bbad24ad4
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CreateRasterizerState and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateRasterizerState(::ID3D11Device& receiver, const D3D11_RASTERIZER_DESC * pRasterizerDesc, ID3D11RasterizerState ** ppRasterizerState) { //@stub
    std::fputs("Method ID3D11Device::CreateRasterizerState not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppRasterizerState) *ppRasterizerState = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
