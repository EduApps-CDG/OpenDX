// OpenDX DRI stub generator SHA-256: 0367e086ed8779941c53c47f3d76c919dc2aa718135e1ee83787e6ef589b4dfb
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CreateTexture2D and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture2D(::ID3D11Device& receiver, const D3D11_TEXTURE2D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture2D ** ppTexture2D) { //@stub
    std::fputs("Method ID3D11Device::CreateTexture2D not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppTexture2D) *ppTexture2D = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
