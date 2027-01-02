// OpenDX DRI stub generator SHA-256: 95b3651881aa4de12bbc00e551eac0c11926606f2b27949f7794103642bcf886
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CreatePredicate and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreatePredicate(::ID3D11Device& receiver, const D3D11_QUERY_DESC * pPredicateDesc, ID3D11Predicate ** ppPredicate) { //@stub
    std::fputs("Method ID3D11Device::CreatePredicate not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppPredicate) *ppPredicate = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
