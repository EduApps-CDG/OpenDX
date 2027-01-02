// OpenDX DRI stub generator SHA-256: d929f8565bcce6e0ff000d4c29313fe02d45f2aa4c7cbb7b55b46134fa048f87
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DepthStencilView::GetResource. */
void WINAPI ID3D11DepthStencilViewStub::GetResource(::ID3D11DepthStencilView& receiver, ID3D11Resource ** ppResource) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilView_GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::nouveau::Turing
