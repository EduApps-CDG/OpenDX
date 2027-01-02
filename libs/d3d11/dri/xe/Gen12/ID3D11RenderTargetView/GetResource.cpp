// OpenDX DRI stub generator SHA-256: bde7723afcfd5b0f97834b8503634960f30f18ef354576804133ba599f73dbf4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11RenderTargetView::GetResource. */
void WINAPI ID3D11RenderTargetViewStub::GetResource(::ID3D11RenderTargetView& receiver, ID3D11Resource ** ppResource) {
    return ::odx::dri::d3d11::native::Access::ID3D11RenderTargetView_GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::xe::Gen12
