// OpenDX DRI stub generator SHA-256: abd7b70642fa7f9ad23c78f3917fb5c975ef51b22750d309348bdc42254e8e1a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::FinishCommandList and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceContextStub::FinishCommandList(::ID3D11DeviceContext& receiver, bool RestoreDeferredContextState, ID3D11CommandList ** ppCommandList) { //@stub
    std::fputs("Method ID3D11DeviceContext::FinishCommandList not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppCommandList) *ppCommandList = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
