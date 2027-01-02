// OpenDX DRI stub generator SHA-256: bd442202caf8469056dad1a82db2281d832c50b93c28df39ab0431c4f9862221
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::OMSetRenderTargets and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMSetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMSetRenderTargets not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
