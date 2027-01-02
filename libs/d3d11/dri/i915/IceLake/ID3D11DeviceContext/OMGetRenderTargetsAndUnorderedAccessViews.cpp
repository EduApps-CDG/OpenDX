// OpenDX DRI stub generator SHA-256: 087d0d58eedc1bb5bfb4f1ed44ed66fd5d3acdd01a0a88114e932acda7749ec9
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::OMGetRenderTargetsAndUnorderedAccessViews to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMGetRenderTargetsAndUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int NumRTVs, ID3D11RenderTargetView ** ppRenderTargetViews, ID3D11DepthStencilView ** ppDepthStencilView, unsigned int UAVStartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView ** ppUnorderedAccessViews) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::OMGetRenderTargetsAndUnorderedAccessViews(receiver, NumRTVs, ppRenderTargetViews, ppDepthStencilView, UAVStartSlot, NumUAVs, ppUnorderedAccessViews);
}

} // namespace odx::dri::d3d11::i915::IceLake
