// OpenDX DRI stub generator SHA-256: 216bf791a6567c6304e2861de140f8387e1b93521efc9e03bdb7b787ac549783
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CreateClassLinkage and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateClassLinkage(::ID3D11Device& receiver, ID3D11ClassLinkage ** ppLinkage) { //@stub
    std::fputs("Method ID3D11Device::CreateClassLinkage not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppLinkage) *ppLinkage = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
