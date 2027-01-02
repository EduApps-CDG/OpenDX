// OpenDX DRI stub generator SHA-256: 34bfdbede138b742cc9a915e12e687f5fe64ab12c5a2ac6007a1a77c8656f99b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CreateClassLinkage and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateClassLinkage(::ID3D11Device& receiver, ID3D11ClassLinkage ** ppLinkage) { //@stub
    std::fputs("Method ID3D11Device::CreateClassLinkage not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppLinkage) *ppLinkage = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
