// OpenDX DRI stub generator SHA-256: 76616af7ba259664195df0c18a0841373d2484fc08f560dc79000c7f1434c297
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11RenderTargetView::AddRef. */
unsigned long WINAPI ID3D11RenderTargetViewStub::AddRef(::ID3D11RenderTargetView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11RenderTargetView_AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
