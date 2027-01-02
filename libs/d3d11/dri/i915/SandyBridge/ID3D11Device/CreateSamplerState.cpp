// OpenDX DRI stub generator SHA-256: 04d3b9e7122b123ccf11189b4b59ae2541b2e8c916e96cd9731396e9b53f68dd
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CreateSamplerState and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateSamplerState(::ID3D11Device& receiver, const D3D11_SAMPLER_DESC * pSamplerDesc, ID3D11SamplerState ** ppSamplerState) { //@stub
    std::fputs("Method ID3D11Device::CreateSamplerState not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppSamplerState) *ppSamplerState = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
