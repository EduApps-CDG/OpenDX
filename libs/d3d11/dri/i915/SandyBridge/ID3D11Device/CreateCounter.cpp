// OpenDX DRI stub generator SHA-256: 815e2199fda06cace63856864db5bb9ff03894237bfc038ba52d173eb672a16c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CreateCounter and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateCounter(::ID3D11Device& receiver, const D3D11_COUNTER_DESC * pCounterDesc, ID3D11Counter ** ppCounter) { //@stub
    std::fputs("Method ID3D11Device::CreateCounter not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppCounter) *ppCounter = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
