// OpenDX DRI stub generator SHA-256: b7e88fd8bb555cfa6b300ce6c1c868b1fc351af22017f385ad88bafe95152abe
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CreateCounter and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateCounter(::ID3D11Device& receiver, const D3D11_COUNTER_DESC * pCounterDesc, ID3D11Counter ** ppCounter) { //@stub
    std::fputs("Method ID3D11Device::CreateCounter not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppCounter) *ppCounter = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
