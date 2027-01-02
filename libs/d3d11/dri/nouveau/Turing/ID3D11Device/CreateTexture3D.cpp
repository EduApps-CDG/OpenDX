// OpenDX DRI stub generator SHA-256: 8864439d4c37f61a59d88f360460c3885b3f2b7d5508c1bf2208992a0025f31a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CreateTexture3D and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture3D(::ID3D11Device& receiver, const D3D11_TEXTURE3D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture3D ** ppTexture3D) { //@stub
    std::fputs("Method ID3D11Device::CreateTexture3D not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppTexture3D) *ppTexture3D = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
