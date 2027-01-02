// OpenDX DRI stub generator SHA-256: 51e8cca0650b958c0b37280b9cf5370f0cff8e52b035a5c796e2b65e7ce8c443
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CreateSamplerState and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateSamplerState(::ID3D11Device& receiver, const D3D11_SAMPLER_DESC * pSamplerDesc, ID3D11SamplerState ** ppSamplerState) { //@stub
    std::fputs("Method ID3D11Device::CreateSamplerState not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppSamplerState) *ppSamplerState = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
