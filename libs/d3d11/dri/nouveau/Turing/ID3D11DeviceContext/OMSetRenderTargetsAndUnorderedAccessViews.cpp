// OpenDX DRI stub generator SHA-256: 13463a855e7886dc00e9d73fbbcfe93005c8365f8e41fd5c255d60ac14d0f942
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::OMSetRenderTargetsAndUnorderedAccessViews and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMSetRenderTargetsAndUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int NumRTVs, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView, unsigned int UAVStartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView *const * ppUnorderedAccessViews, const unsigned int * pUAVInitialCounts) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMSetRenderTargetsAndUnorderedAccessViews not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
