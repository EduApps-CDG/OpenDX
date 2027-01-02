// OpenDX DRI stub generator SHA-256: 4b6223b6655d4f31281ea85fba4998ec40051a78b716167b93aec15044278298
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::OMSetRenderTargets to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMSetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::OMSetRenderTargets(receiver, NumViews, ppRenderTargetViews, pDepthStencilView);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
