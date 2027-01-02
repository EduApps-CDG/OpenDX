// OpenDX DRI stub generator SHA-256: 1e7c74d03a13f746f325bdce3a5fa2511fc132157b3d95efa96f5f8eb6100958
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CreateQuery and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateQuery(::ID3D11Device& receiver, const D3D11_QUERY_DESC * pQueryDesc, ID3D11Query ** ppQuery) { //@stub
    std::fputs("Method ID3D11Device::CreateQuery not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppQuery) *ppQuery = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
