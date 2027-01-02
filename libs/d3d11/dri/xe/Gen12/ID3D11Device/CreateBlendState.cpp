// OpenDX DRI stub generator SHA-256: 8671a49f15075fe90d743f7315d71b7a22d2361b6f63b31e7acdf0edd06bf9a9
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CreateBlendState and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateBlendState(::ID3D11Device& receiver, const D3D11_BLEND_DESC * pBlendStateDesc, ID3D11BlendState ** ppBlendState) { //@stub
    std::fputs("Method ID3D11Device::CreateBlendState not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppBlendState) *ppBlendState = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
