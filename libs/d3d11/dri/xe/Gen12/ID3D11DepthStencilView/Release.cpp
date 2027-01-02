// OpenDX DRI stub generator SHA-256: 917f65d0bac40e2828a502755867185d74330370e2e48b862f719defd5936167
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DepthStencilView::Release. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilView_Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
