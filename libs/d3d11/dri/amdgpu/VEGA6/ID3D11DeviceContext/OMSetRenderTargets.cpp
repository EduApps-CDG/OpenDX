// OpenDX DRI stub generator SHA-256: 4ca6b5e39b9e018a2e35204096cd650081b3087e94ca674fd9974c4826d10518
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::OMSetRenderTargets and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMSetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMSetRenderTargets not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
