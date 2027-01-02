// OpenDX DRI stub generator SHA-256: 2657e0b2ba3c7e3a2c30c1a86e8ac39e0d8e9f989ebc742909a307ab86f53a4d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CreateTexture3D and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture3D(::ID3D11Device& receiver, const D3D11_TEXTURE3D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture3D ** ppTexture3D) { //@stub
    std::fputs("Method ID3D11Device::CreateTexture3D not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppTexture3D) *ppTexture3D = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
