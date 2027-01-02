// OpenDX DRI stub generator SHA-256: c8d6433bf0b269372bd87666e6f32391566f0a60e39f6b92c8ef125293cfc371
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CreateCounter and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateCounter(::ID3D11Device& receiver, const D3D11_COUNTER_DESC * pCounterDesc, ID3D11Counter ** ppCounter) { //@stub
    std::fputs("Method ID3D11Device::CreateCounter not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppCounter) *ppCounter = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
