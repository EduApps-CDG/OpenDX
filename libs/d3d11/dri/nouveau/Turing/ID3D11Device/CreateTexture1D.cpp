// OpenDX DRI stub generator SHA-256: b8bbfd4e35f7c3585f568c4789d6ada732757964b4578b0a9f2cd5be2270308a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CreateTexture1D and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture1D(::ID3D11Device& receiver, const D3D11_TEXTURE1D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture1D ** ppTexture1D) { //@stub
    std::fputs("Method ID3D11Device::CreateTexture1D not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppTexture1D) *ppTexture1D = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
