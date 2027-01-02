// OpenDX DRI stub generator SHA-256: 13c6fb68ab97d2abca11e7b34698af43f35720495ffd5fd257513ed9c7205cda
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::OMSetRenderTargets to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMSetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::OMSetRenderTargets(receiver, NumViews, ppRenderTargetViews, pDepthStencilView);
}

} // namespace odx::dri::d3d11::i915::CannonLake
