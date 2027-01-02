// OpenDX DRI stub generator SHA-256: 7e78bbadb7a622f246f80770c73406089c129a049487e1ce8715b2725f3d50cf
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CreateTexture1D and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture1D(::ID3D11Device& receiver, const D3D11_TEXTURE1D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture1D ** ppTexture1D) { //@stub
    std::fputs("Method ID3D11Device::CreateTexture1D not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppTexture1D) *ppTexture1D = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
