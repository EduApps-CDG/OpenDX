// OpenDX DRI stub generator SHA-256: da40da9cbbf7f25f67ad619602e73c26202faa7f63e38491ccdfd262b9cf50dd
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11RenderTargetView::AddRef. */
unsigned long WINAPI ID3D11RenderTargetViewStub::AddRef(::ID3D11RenderTargetView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11RenderTargetView_AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
