// OpenDX DRI stub generator SHA-256: dada052e6680075c28ca2f9a8a250c2d783bea1b5f5645dd1e5603cc22444a58
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CreateCounter and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateCounter(::ID3D11Device& receiver, const D3D11_COUNTER_DESC * pCounterDesc, ID3D11Counter ** ppCounter) { //@stub
    std::fputs("Method ID3D11Device::CreateCounter not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppCounter) *ppCounter = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
