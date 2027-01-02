// OpenDX DRI stub generator SHA-256: 25834dfccfb49fec89ab9d70da2dd6696cf2127c2aaeb06bd39dc2f8dbd1abcb
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::OMSetRenderTargetsAndUnorderedAccessViews and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMSetRenderTargetsAndUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int NumRTVs, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView, unsigned int UAVStartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView *const * ppUnorderedAccessViews, const unsigned int * pUAVInitialCounts) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMSetRenderTargetsAndUnorderedAccessViews not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
