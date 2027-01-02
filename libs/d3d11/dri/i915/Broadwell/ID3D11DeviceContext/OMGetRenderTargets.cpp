// OpenDX DRI stub generator SHA-256: 1d6d37974b6258b4c615c1ac72212071ffa072a4aebaa4c2cc4f9a2fb08df4be
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::OMGetRenderTargets to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMGetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView ** ppRenderTargetViews, ID3D11DepthStencilView ** ppDepthStencilView) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::OMGetRenderTargets(receiver, NumViews, ppRenderTargetViews, ppDepthStencilView);
}

} // namespace odx::dri::d3d11::i915::Broadwell
