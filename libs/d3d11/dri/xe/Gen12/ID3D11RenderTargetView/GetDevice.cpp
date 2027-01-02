// OpenDX DRI stub generator SHA-256: 279e105f858b272f715bb5bbba808953068205f1864fb9ebf9a62320f19bf003
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11RenderTargetView::GetDevice. */
void WINAPI ID3D11RenderTargetViewStub::GetDevice(::ID3D11RenderTargetView& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11RenderTargetView_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Gen12
