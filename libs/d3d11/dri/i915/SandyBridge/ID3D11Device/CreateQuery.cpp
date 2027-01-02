// OpenDX DRI stub generator SHA-256: bf6d546cdd61c77ec31bfa2f7c7a78fdff8c0119d8702cee7b964a0c902ef4af
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CreateQuery and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateQuery(::ID3D11Device& receiver, const D3D11_QUERY_DESC * pQueryDesc, ID3D11Query ** ppQuery) { //@stub
    std::fputs("Method ID3D11Device::CreateQuery not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppQuery) *ppQuery = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
