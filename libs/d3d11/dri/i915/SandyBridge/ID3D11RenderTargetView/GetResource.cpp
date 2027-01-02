// OpenDX DRI stub generator SHA-256: 8c52a0c0918fb24537fc4a5c9c444f3aa1be24f1fec1891205f662f35f62457d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11RenderTargetView::GetResource. */
void WINAPI ID3D11RenderTargetViewStub::GetResource(::ID3D11RenderTargetView& receiver, ID3D11Resource ** ppResource) {
    return ::odx::dri::d3d11::native::Access::ID3D11RenderTargetView_GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
