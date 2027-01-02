// OpenDX DRI stub generator SHA-256: 28da80c3d1a8b6cbb3dcdd6865d19dd2d355ad67e33d3a2234cc8ef7d7a07261
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CreateTexture2D and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture2D(::ID3D11Device& receiver, const D3D11_TEXTURE2D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture2D ** ppTexture2D) { //@stub
    std::fputs("Method ID3D11Device::CreateTexture2D not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppTexture2D) *ppTexture2D = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
