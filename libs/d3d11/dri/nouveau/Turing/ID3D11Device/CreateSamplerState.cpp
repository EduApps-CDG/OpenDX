// OpenDX DRI stub generator SHA-256: 68042d2903f95dd6d000dd7d503fa082d07ae98aa1a36b04f929917311e2dec0
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CreateSamplerState and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateSamplerState(::ID3D11Device& receiver, const D3D11_SAMPLER_DESC * pSamplerDesc, ID3D11SamplerState ** ppSamplerState) { //@stub
    std::fputs("Method ID3D11Device::CreateSamplerState not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppSamplerState) *ppSamplerState = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
