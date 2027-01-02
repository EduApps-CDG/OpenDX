// OpenDX DRI stub generator SHA-256: 266ba6a1b354db4d2660a05b2e191ac268496d89062206bc8bbdd3baceb5055a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11RenderTargetView::Release. */
unsigned long WINAPI ID3D11RenderTargetViewStub::Release(::ID3D11RenderTargetView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11RenderTargetView_Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
