// OpenDX DRI stub generator SHA-256: 9edc9de129c09959089151ac998e5246a5388304c75ae0f25da82eee40d207f7
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::OMGetRenderTargetsAndUnorderedAccessViews to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMGetRenderTargetsAndUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int NumRTVs, ID3D11RenderTargetView ** ppRenderTargetViews, ID3D11DepthStencilView ** ppDepthStencilView, unsigned int UAVStartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView ** ppUnorderedAccessViews) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::OMGetRenderTargetsAndUnorderedAccessViews(receiver, NumRTVs, ppRenderTargetViews, ppDepthStencilView, UAVStartSlot, NumUAVs, ppUnorderedAccessViews);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
