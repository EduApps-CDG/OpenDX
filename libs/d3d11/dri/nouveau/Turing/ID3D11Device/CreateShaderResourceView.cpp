// OpenDX DRI stub generator SHA-256: 1f453d29483afd71f5f466157b3a47f01323205568acf85e329e53c22fa74b93
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CreateShaderResourceView and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateShaderResourceView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc, ID3D11ShaderResourceView ** ppSRView) { //@stub
    std::fputs("Method ID3D11Device::CreateShaderResourceView not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppSRView) *ppSRView = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
