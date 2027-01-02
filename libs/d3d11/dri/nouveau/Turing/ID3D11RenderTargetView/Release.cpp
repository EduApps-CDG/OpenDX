// OpenDX DRI stub generator SHA-256: ffa161df651b872b41d71df8258ccc60ef65a5eae38f5cf13cf7056b35761e9a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11RenderTargetView::Release. */
unsigned long WINAPI ID3D11RenderTargetViewStub::Release(::ID3D11RenderTargetView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11RenderTargetView_Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
