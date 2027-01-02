// OpenDX DRI stub generator SHA-256: a633791039897f512848202b0906e416e09567802156bed2427553224bdc8cb6
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11RenderTargetView::GetDevice to the previous GPU generation. */
void WINAPI ID3D11RenderTargetViewStub::GetDevice(::ID3D11RenderTargetView& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11RenderTargetViewStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Xe2
