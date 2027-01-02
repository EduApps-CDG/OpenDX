// OpenDX DRI stub generator SHA-256: 93d7bdef2efc26a3add504332d71c3f4e29ab413982c09c7ead3c92ff9d2b0ee
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CreateTexture1D and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture1D(::ID3D11Device& receiver, const D3D11_TEXTURE1D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture1D ** ppTexture1D) { //@stub
    std::fputs("Method ID3D11Device::CreateTexture1D not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppTexture1D) *ppTexture1D = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
