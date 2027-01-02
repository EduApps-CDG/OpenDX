// OpenDX DRI stub generator SHA-256: 5b1d1eda19e53891c8e1152b8d1e8ea97c93edadd1a4ee1cd191139d04631c70
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CreateTexture3D and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture3D(::ID3D11Device& receiver, const D3D11_TEXTURE3D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture3D ** ppTexture3D) { //@stub
    std::fputs("Method ID3D11Device::CreateTexture3D not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppTexture3D) *ppTexture3D = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
