// OpenDX DRI stub generator SHA-256: f7f620d70d1a74f2c6f24f76b297e94b0b9766219755cfae34a8d5b9626694fe
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CreateUnorderedAccessView and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateUnorderedAccessView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_UNORDERED_ACCESS_VIEW_DESC * pDesc, ID3D11UnorderedAccessView ** ppUAView) { //@stub
    std::fputs("Method ID3D11Device::CreateUnorderedAccessView not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppUAView) *ppUAView = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
