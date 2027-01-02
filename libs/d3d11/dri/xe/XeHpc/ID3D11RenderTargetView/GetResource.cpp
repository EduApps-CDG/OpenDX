// OpenDX DRI stub generator SHA-256: 153de0aac6ab9a7081ba27d6a08ea4e3020ef279a9b2977b39b483858287fc25
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11RenderTargetView::GetResource to the previous GPU generation. */
void WINAPI ID3D11RenderTargetViewStub::GetResource(::ID3D11RenderTargetView& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11RenderTargetViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::xe::XeHpc
