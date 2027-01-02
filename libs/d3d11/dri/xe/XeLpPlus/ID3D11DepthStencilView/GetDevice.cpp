// OpenDX DRI stub generator SHA-256: 700608479d3d09603deb2527e32cd13ad0c166ddb0de64a9047d7fdf622194a5
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DepthStencilView::GetDevice to the previous GPU generation. */
void WINAPI ID3D11DepthStencilViewStub::GetDevice(::ID3D11DepthStencilView& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11DepthStencilViewStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
