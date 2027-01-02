// OpenDX DRI stub generator SHA-256: 93e0a1bb065e6accc8fff98472d4536bc0d01e0f65c2c5447373a2608dadc1af
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::OMGetRenderTargetsAndUnorderedAccessViews and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMGetRenderTargetsAndUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int NumRTVs, ID3D11RenderTargetView ** ppRenderTargetViews, ID3D11DepthStencilView ** ppDepthStencilView, unsigned int UAVStartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView ** ppUnorderedAccessViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMGetRenderTargetsAndUnorderedAccessViews not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
