// OpenDX DRI stub generator SHA-256: f98dc03d03743e48fb1e2909831b7be4bbe233af56de3354ee135e3dc3fcbad9
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DepthStencilView::GetDesc. */
void WINAPI ID3D11DepthStencilViewStub::GetDesc(::ID3D11DepthStencilView& receiver, D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilView_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
