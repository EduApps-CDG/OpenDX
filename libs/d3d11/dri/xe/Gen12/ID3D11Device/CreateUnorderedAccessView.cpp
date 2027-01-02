// OpenDX DRI stub generator SHA-256: 115504f956694f2744626ce539a3c3a6a03ace5d7e89f44842aa9e409bbab59d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CreateUnorderedAccessView and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateUnorderedAccessView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_UNORDERED_ACCESS_VIEW_DESC * pDesc, ID3D11UnorderedAccessView ** ppUAView) { //@stub
    std::fputs("Method ID3D11Device::CreateUnorderedAccessView not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppUAView) *ppUAView = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
