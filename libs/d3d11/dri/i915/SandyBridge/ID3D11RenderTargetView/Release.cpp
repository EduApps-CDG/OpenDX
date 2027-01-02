// OpenDX DRI stub generator SHA-256: 077f3be8fe6984abdd4f1407578839e08c813b8cc58f7b4165c8addeec61a5ac
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11RenderTargetView::Release. */
unsigned long WINAPI ID3D11RenderTargetViewStub::Release(::ID3D11RenderTargetView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11RenderTargetView_Release(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
