// OpenDX DRI stub generator SHA-256: da0d89397635161e6bd9105cbc3fe87d108fdd0edf593e71a134abc831bdc74e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DepthStencilView::AddRef. */
unsigned long WINAPI ID3D11DepthStencilViewStub::AddRef(::ID3D11DepthStencilView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilView_AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
