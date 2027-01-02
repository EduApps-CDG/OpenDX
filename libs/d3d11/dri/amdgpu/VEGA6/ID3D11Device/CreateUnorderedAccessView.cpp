// OpenDX DRI stub generator SHA-256: 4561a55b612f61d65b878e433ce8f2054133ae5c99ef474e91d7d7a0f1060e60
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CreateUnorderedAccessView and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateUnorderedAccessView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_UNORDERED_ACCESS_VIEW_DESC * pDesc, ID3D11UnorderedAccessView ** ppUAView) { //@stub
    std::fputs("Method ID3D11Device::CreateUnorderedAccessView not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppUAView) *ppUAView = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
