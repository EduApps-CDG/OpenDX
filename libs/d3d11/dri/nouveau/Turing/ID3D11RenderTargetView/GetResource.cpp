// OpenDX DRI stub generator SHA-256: 1922dadc37642105458140a85446ed095886985de0f92bd78d49e0575b6a04b2
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11RenderTargetView::GetResource. */
void WINAPI ID3D11RenderTargetViewStub::GetResource(::ID3D11RenderTargetView& receiver, ID3D11Resource ** ppResource) {
    return ::odx::dri::d3d11::native::Access::ID3D11RenderTargetView_GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::nouveau::Turing
