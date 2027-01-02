// OpenDX DRI stub generator SHA-256: 6ebec8f4771cac80aec5ac780975350335b0a3de2ae42f36fb8f958205744266
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DepthStencilView::GetDesc to the previous GPU generation. */
void WINAPI ID3D11DepthStencilViewStub::GetDesc(::ID3D11DepthStencilView& receiver, D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DepthStencilViewStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::i915::Skylake
