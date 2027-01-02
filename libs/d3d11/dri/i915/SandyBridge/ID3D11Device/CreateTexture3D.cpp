// OpenDX DRI stub generator SHA-256: c7f368a6b89f061b8c7d478a47f0e4f511cfd69bef52db63acbe7bb6a4b709b3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CreateTexture3D and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture3D(::ID3D11Device& receiver, const D3D11_TEXTURE3D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture3D ** ppTexture3D) { //@stub
    std::fputs("Method ID3D11Device::CreateTexture3D not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppTexture3D) *ppTexture3D = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
