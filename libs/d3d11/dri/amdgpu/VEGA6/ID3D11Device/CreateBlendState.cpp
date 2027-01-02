// OpenDX DRI stub generator SHA-256: a1fbbabbdd8f53534905758f103a5a01ba2356db25b44b680c45d549f012f784
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CreateBlendState and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateBlendState(::ID3D11Device& receiver, const D3D11_BLEND_DESC * pBlendStateDesc, ID3D11BlendState ** ppBlendState) { //@stub
    std::fputs("Method ID3D11Device::CreateBlendState not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppBlendState) *ppBlendState = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
