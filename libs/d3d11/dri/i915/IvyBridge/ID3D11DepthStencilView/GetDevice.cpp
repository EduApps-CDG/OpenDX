// OpenDX DRI stub generator SHA-256: 69778b4046c93595297f59c4c61a2334f25a82304f0fced26cfd353787c86e5e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DepthStencilView::GetDevice to the previous GPU generation. */
void WINAPI ID3D11DepthStencilViewStub::GetDevice(::ID3D11DepthStencilView& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DepthStencilViewStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
