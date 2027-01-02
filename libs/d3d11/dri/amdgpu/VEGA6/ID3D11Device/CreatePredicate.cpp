// OpenDX DRI stub generator SHA-256: efe615e85e3a3248022e0b5a72ffe7d4802f9a28dfc02ff901a26a79ab1cb311
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CreatePredicate and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreatePredicate(::ID3D11Device& receiver, const D3D11_QUERY_DESC * pPredicateDesc, ID3D11Predicate ** ppPredicate) { //@stub
    std::fputs("Method ID3D11Device::CreatePredicate not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppPredicate) *ppPredicate = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
