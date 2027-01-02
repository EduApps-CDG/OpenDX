// OpenDX DRI stub generator SHA-256: d3b55ae1b2dc9e2aebdcc6cf19470d6e828bdba6cfe63ffc72bfb44f0c31c9b8
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11RenderTargetView::GetResource to the previous GPU generation. */
void WINAPI ID3D11RenderTargetViewStub::GetResource(::ID3D11RenderTargetView& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11RenderTargetViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::xe::Xe3p
