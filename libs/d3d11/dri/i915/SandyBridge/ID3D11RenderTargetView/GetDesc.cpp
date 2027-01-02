// OpenDX DRI stub generator SHA-256: 71b5a58437a44bff3057576db5c9a046602eb6003a45c433e85b557f4d870d7f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11RenderTargetView::GetDesc. */
void WINAPI ID3D11RenderTargetViewStub::GetDesc(::ID3D11RenderTargetView& receiver, D3D11_RENDER_TARGET_VIEW_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11RenderTargetView_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
