// OpenDX DRI stub generator SHA-256: 00f6c04754961904a5609217b8175982d454282a45af2ad66dacef50b7421b07
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CreateShaderResourceView and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateShaderResourceView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc, ID3D11ShaderResourceView ** ppSRView) { //@stub
    std::fputs("Method ID3D11Device::CreateShaderResourceView not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppSRView) *ppSRView = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
