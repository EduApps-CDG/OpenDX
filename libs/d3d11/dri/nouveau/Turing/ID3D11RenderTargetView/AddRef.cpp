// OpenDX DRI stub generator SHA-256: 4cab440371e24b554e3c3b4daf73862b72213ad4e0192ac12521cdea43606ea5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11RenderTargetView::AddRef. */
unsigned long WINAPI ID3D11RenderTargetViewStub::AddRef(::ID3D11RenderTargetView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11RenderTargetView_AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
