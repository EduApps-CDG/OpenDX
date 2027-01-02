// OpenDX DRI stub generator SHA-256: 2f99caf395923f8b6fb322643542b36cd3659d8614928bfad5d894520638c28f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CreateQuery and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateQuery(::ID3D11Device& receiver, const D3D11_QUERY_DESC * pQueryDesc, ID3D11Query ** ppQuery) { //@stub
    std::fputs("Method ID3D11Device::CreateQuery not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppQuery) *ppQuery = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
