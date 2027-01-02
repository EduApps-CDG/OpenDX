// OpenDX DRI stub generator SHA-256: 2f8c0af60e21d9af9c758a10b606c61a75803fd5e232d1e66a6904a63ec56f9a
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::OMGetRenderTargets to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMGetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView ** ppRenderTargetViews, ID3D11DepthStencilView ** ppDepthStencilView) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::OMGetRenderTargets(receiver, NumViews, ppRenderTargetViews, ppDepthStencilView);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
