// OpenDX DRI stub generator SHA-256: ad0c28d074e8f224e7537712f6c1396c33aceb1152158e0c93cff1bbd9e3bed3
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11RasterizerState::GetDevice to the previous GPU generation. */
void WINAPI ID3D11RasterizerStateStub::GetDevice(::ID3D11RasterizerState& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11RasterizerStateStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
