// OpenDX DRI stub generator SHA-256: 9a73e051c1df0978e4d9a4ad4d6568d0481404fb56e9b799aa5949f6672a8a59
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::OMSetRenderTargets to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMSetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::OMSetRenderTargets(receiver, NumViews, ppRenderTargetViews, pDepthStencilView);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
