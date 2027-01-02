// OpenDX DRI stub generator SHA-256: 4927acd8e53d737bb56600f4c90c7dc69d0f91ef33affbf62c91d90ad8818901
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::OMSetRenderTargets and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMSetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMSetRenderTargets not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
