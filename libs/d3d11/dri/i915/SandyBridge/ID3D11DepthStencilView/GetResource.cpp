// OpenDX DRI stub generator SHA-256: b262d42123ed6279a22f4c4d4e15618c871c9752d3a42a48e7237f1bcb0d8c80
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DepthStencilView::GetResource. */
void WINAPI ID3D11DepthStencilViewStub::GetResource(::ID3D11DepthStencilView& receiver, ID3D11Resource ** ppResource) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilView_GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
