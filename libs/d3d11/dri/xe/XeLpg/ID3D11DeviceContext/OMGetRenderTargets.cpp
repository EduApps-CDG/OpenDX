// OpenDX DRI stub generator SHA-256: 88b9511c99b1e7e904878777b9482a3ee209a37078924081929cd8bf6660ade7
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::OMGetRenderTargets to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMGetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView ** ppRenderTargetViews, ID3D11DepthStencilView ** ppDepthStencilView) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::OMGetRenderTargets(receiver, NumViews, ppRenderTargetViews, ppDepthStencilView);
}

} // namespace odx::dri::d3d11::xe::XeLpg
