// OpenDX DRI stub generator SHA-256: 8c82c8a96a1e94669ac89de1420c19f4927c75b82da51ab5b9ccb086eb775ffa
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::OMGetRenderTargetsAndUnorderedAccessViews and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMGetRenderTargetsAndUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int NumRTVs, ID3D11RenderTargetView ** ppRenderTargetViews, ID3D11DepthStencilView ** ppDepthStencilView, unsigned int UAVStartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView ** ppUnorderedAccessViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMGetRenderTargetsAndUnorderedAccessViews not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
