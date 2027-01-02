// OpenDX DRI stub generator SHA-256: b130a601610fe52e0add33228e660479a90ebdd8c3ae412ca3ee7fda3c6a1455
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::OMSetRenderTargets and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMSetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMSetRenderTargets not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
