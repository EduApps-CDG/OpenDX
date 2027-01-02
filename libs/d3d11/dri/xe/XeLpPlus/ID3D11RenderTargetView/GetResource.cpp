// OpenDX DRI stub generator SHA-256: aae0fc1cc165f847178e51ebffb1ae0630722d82c8fdd0cc766f42efea371941
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11RenderTargetView::GetResource to the previous GPU generation. */
void WINAPI ID3D11RenderTargetViewStub::GetResource(::ID3D11RenderTargetView& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11RenderTargetViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
