// OpenDX DRI stub generator SHA-256: 8d855763f68bfde1681e90dfc9ae3a985204300c31fb77ddb3ad94a59d603d75
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::OMGetRenderTargets and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMGetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView ** ppRenderTargetViews, ID3D11DepthStencilView ** ppDepthStencilView) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMGetRenderTargets not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
