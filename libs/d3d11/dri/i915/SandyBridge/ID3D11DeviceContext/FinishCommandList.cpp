// OpenDX DRI stub generator SHA-256: f2f4045b35f8a5425ac931388cc1c273ded54ee1998947691ebc62a0d58d2232
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::FinishCommandList and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceContextStub::FinishCommandList(::ID3D11DeviceContext& receiver, bool RestoreDeferredContextState, ID3D11CommandList ** ppCommandList) { //@stub
    std::fputs("Method ID3D11DeviceContext::FinishCommandList not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppCommandList) *ppCommandList = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
