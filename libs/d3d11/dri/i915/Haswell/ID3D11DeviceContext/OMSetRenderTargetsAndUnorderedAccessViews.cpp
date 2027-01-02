// OpenDX DRI stub generator SHA-256: eebe7dc8bd09ec36235ae37bb4f2f3fe2173f46d3a5d4bd6ac8e122fd51c6866
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::OMSetRenderTargetsAndUnorderedAccessViews to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMSetRenderTargetsAndUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int NumRTVs, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView, unsigned int UAVStartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView *const * ppUnorderedAccessViews, const unsigned int * pUAVInitialCounts) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::OMSetRenderTargetsAndUnorderedAccessViews(receiver, NumRTVs, ppRenderTargetViews, pDepthStencilView, UAVStartSlot, NumUAVs, ppUnorderedAccessViews, pUAVInitialCounts);
}

} // namespace odx::dri::d3d11::i915::Haswell
