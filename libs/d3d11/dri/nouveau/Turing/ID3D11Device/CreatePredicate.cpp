// OpenDX DRI stub generator SHA-256: 66a95b7dcbdd6ead4ee75286fd3a9ea3553ccc53f8cb33667f306df89c2f083d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CreatePredicate and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreatePredicate(::ID3D11Device& receiver, const D3D11_QUERY_DESC * pPredicateDesc, ID3D11Predicate ** ppPredicate) { //@stub
    std::fputs("Method ID3D11Device::CreatePredicate not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppPredicate) *ppPredicate = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
