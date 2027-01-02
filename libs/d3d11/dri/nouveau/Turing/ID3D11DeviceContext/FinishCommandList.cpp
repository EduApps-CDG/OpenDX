// OpenDX DRI stub generator SHA-256: e4bcc12e19c0cb3b19009ccfac39d3adae5819c6215ca3852fc53ed26184d84d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::FinishCommandList and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceContextStub::FinishCommandList(::ID3D11DeviceContext& receiver, bool RestoreDeferredContextState, ID3D11CommandList ** ppCommandList) { //@stub
    std::fputs("Method ID3D11DeviceContext::FinishCommandList not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppCommandList) *ppCommandList = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
