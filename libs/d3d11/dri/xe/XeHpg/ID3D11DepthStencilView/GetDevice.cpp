// OpenDX DRI stub generator SHA-256: f23a896fe18e2afc70db6791869c9e28169c09a554fc72484ca44bc3d8c63cac
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DepthStencilView::GetDevice to the previous GPU generation. */
void WINAPI ID3D11DepthStencilViewStub::GetDevice(::ID3D11DepthStencilView& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DepthStencilViewStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::XeHpg
