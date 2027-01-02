// OpenDX DRI stub generator SHA-256: 4fb442188a8600a4c7e475de91abb19a912744530df351fc3e1db594f47d15e4
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::OMGetRenderTargetsAndUnorderedAccessViews to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMGetRenderTargetsAndUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int NumRTVs, ID3D11RenderTargetView ** ppRenderTargetViews, ID3D11DepthStencilView ** ppDepthStencilView, unsigned int UAVStartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView ** ppUnorderedAccessViews) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::OMGetRenderTargetsAndUnorderedAccessViews(receiver, NumRTVs, ppRenderTargetViews, ppDepthStencilView, UAVStartSlot, NumUAVs, ppUnorderedAccessViews);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
