// OpenDX DRI stub generator SHA-256: 9c86280b5d599e99931cef293dfb548ab27499bea2be9a45e560f1b91016470b
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DepthStencilView::GetDevice to the previous GPU generation. */
void WINAPI ID3D11DepthStencilViewStub::GetDevice(::ID3D11DepthStencilView& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DepthStencilViewStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
