// OpenDX DRI stub generator SHA-256: 44b73ad0a5b7f2c5112af28b99996f56e5e9d6dc8cd10288324de6f5e34545fb
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CreateClassLinkage and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateClassLinkage(::ID3D11Device& receiver, ID3D11ClassLinkage ** ppLinkage) { //@stub
    std::fputs("Method ID3D11Device::CreateClassLinkage not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppLinkage) *ppLinkage = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
