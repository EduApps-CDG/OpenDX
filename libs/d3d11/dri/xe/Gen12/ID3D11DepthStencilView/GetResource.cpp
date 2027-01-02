// OpenDX DRI stub generator SHA-256: 4f143f32f379fb404f5f8c5ea14a8edcad123016a7e0e01fd68acecf11e2ab21
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DepthStencilView::GetResource. */
void WINAPI ID3D11DepthStencilViewStub::GetResource(::ID3D11DepthStencilView& receiver, ID3D11Resource ** ppResource) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilView_GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::xe::Gen12
