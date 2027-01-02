// OpenDX DRI stub generator SHA-256: 110991cfa6c84c0a829c5caf712a079098a154e1f7f4175aa4cf371ded8cc065
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::OMSetRenderTargetsAndUnorderedAccessViews and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMSetRenderTargetsAndUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int NumRTVs, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView, unsigned int UAVStartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView *const * ppUnorderedAccessViews, const unsigned int * pUAVInitialCounts) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMSetRenderTargetsAndUnorderedAccessViews not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
