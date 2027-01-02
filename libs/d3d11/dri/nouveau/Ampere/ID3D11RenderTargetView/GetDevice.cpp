// OpenDX DRI stub generator SHA-256: 020a1ce55f17316537304e5d3e4b3919bd3ef69dfa68dd1b9779d939be196a3a
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11RenderTargetView::GetDevice to the previous GPU generation. */
void WINAPI ID3D11RenderTargetViewStub::GetDevice(::ID3D11RenderTargetView& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11RenderTargetViewStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
