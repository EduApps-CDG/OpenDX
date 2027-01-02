// OpenDX DRI stub generator SHA-256: e26281cd5ff78418c0d24eeb69552972bc9bdc57a37828652c1dc6fc028af995
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CreateDeferredContext and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateDeferredContext(::ID3D11Device& receiver, unsigned int ContextFlags, ID3D11DeviceContext ** ppDeferredContext) { //@stub
    std::fputs("Method ID3D11Device::CreateDeferredContext not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppDeferredContext) *ppDeferredContext = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
