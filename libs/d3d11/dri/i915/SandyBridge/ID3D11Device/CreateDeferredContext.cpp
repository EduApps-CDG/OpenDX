// OpenDX DRI stub generator SHA-256: 40741705b3af466960426e03aa42b84cbd0e84326a8ca88fe410594771d97de0
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CreateDeferredContext and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateDeferredContext(::ID3D11Device& receiver, unsigned int ContextFlags, ID3D11DeviceContext ** ppDeferredContext) { //@stub
    std::fputs("Method ID3D11Device::CreateDeferredContext not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppDeferredContext) *ppDeferredContext = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
