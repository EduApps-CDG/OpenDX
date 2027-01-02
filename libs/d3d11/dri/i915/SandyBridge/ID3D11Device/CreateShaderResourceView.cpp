// OpenDX DRI stub generator SHA-256: 967e5832749563a55be5798ca029cc6e64afa7f4720942231cc677890554dda7
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CreateShaderResourceView and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateShaderResourceView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc, ID3D11ShaderResourceView ** ppSRView) { //@stub
    std::fputs("Method ID3D11Device::CreateShaderResourceView not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppSRView) *ppSRView = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
