// OpenDX DRI stub generator SHA-256: 0fe6e03f8fa3ef4cf81b112ebb51b98929b1d0d197e12a237e2a8cd956514b27
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CreateSamplerState and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateSamplerState(::ID3D11Device& receiver, const D3D11_SAMPLER_DESC * pSamplerDesc, ID3D11SamplerState ** ppSamplerState) { //@stub
    std::fputs("Method ID3D11Device::CreateSamplerState not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppSamplerState) *ppSamplerState = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
