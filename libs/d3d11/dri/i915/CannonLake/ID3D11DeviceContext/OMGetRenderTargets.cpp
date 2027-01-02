// OpenDX DRI stub generator SHA-256: 1b5eb9eab25346ed414e5cd12eda702ac086b01fc1ec769ce336f06b29acb7b8
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::OMGetRenderTargets to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMGetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView ** ppRenderTargetViews, ID3D11DepthStencilView ** ppDepthStencilView) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::OMGetRenderTargets(receiver, NumViews, ppRenderTargetViews, ppDepthStencilView);
}

} // namespace odx::dri::d3d11::i915::CannonLake
