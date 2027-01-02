// OpenDX DRI stub generator SHA-256: ee3c78366671bcfcf475efa0319fbf2e00b5ddba27995c50eb82db991475d312
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CreatePredicate and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreatePredicate(::ID3D11Device& receiver, const D3D11_QUERY_DESC * pPredicateDesc, ID3D11Predicate ** ppPredicate) { //@stub
    std::fputs("Method ID3D11Device::CreatePredicate not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppPredicate) *ppPredicate = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
