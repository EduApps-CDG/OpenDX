// OpenDX DRI stub generator SHA-256: 01c462353fdb11c76f17dd38b660a77be99585c6bd96cba0cf6eef148c1c97d9
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::ClearRenderTargetView and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ClearRenderTargetView(::ID3D11DeviceContext& receiver, ID3D11RenderTargetView * pRenderTargetView, const FLOAT * ColorRGBA) { //@stub
    std::fputs("Method ID3D11DeviceContext::ClearRenderTargetView not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
