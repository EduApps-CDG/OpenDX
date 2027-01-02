// OpenDX DRI stub generator SHA-256: 91e27ead5e7b7d96bf6ea9bbe40d1dc01f39b65baf896da2a136a58ce5f2ecb5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CreateDeferredContext and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateDeferredContext(::ID3D11Device& receiver, unsigned int ContextFlags, ID3D11DeviceContext ** ppDeferredContext) { //@stub
    std::fputs("Method ID3D11Device::CreateDeferredContext not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppDeferredContext) *ppDeferredContext = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
