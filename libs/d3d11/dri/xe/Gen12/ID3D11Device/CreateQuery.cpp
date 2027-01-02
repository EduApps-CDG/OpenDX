// OpenDX DRI stub generator SHA-256: d4942888d5120f77732d4fec149bda80acde83c92ced51f2ae3c9e281b45b359
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CreateQuery and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateQuery(::ID3D11Device& receiver, const D3D11_QUERY_DESC * pQueryDesc, ID3D11Query ** ppQuery) { //@stub
    std::fputs("Method ID3D11Device::CreateQuery not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppQuery) *ppQuery = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
