// OpenDX DRI stub generator SHA-256: 794477fc3691912514c27dcfad1b82dde49b992633fe0e0e81112156a5fd5df4
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::OMGetRenderTargets and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMGetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView ** ppRenderTargetViews, ID3D11DepthStencilView ** ppDepthStencilView) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMGetRenderTargets not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
