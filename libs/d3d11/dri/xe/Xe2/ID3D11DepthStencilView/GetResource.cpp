// OpenDX DRI stub generator SHA-256: fcd291ddc087ad63311205592b7706ebfcad290549b9752b0f67f04ed0e788b2
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DepthStencilView::GetResource to the previous GPU generation. */
void WINAPI ID3D11DepthStencilViewStub::GetResource(::ID3D11DepthStencilView& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11DepthStencilViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::xe::Xe2
