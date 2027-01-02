// OpenDX DRI stub generator SHA-256: f4d6f10a50a40d725e72a655ff96126d16c95b458145e37deb4f7069615eed6c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::OMGetRenderTargets and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMGetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView ** ppRenderTargetViews, ID3D11DepthStencilView ** ppDepthStencilView) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMGetRenderTargets not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
