// OpenDX DRI stub generator SHA-256: 9bec209acaf313fb8654e0512b8d63d235a8640239e0d741b962b9c8aa7e9bca
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DepthStencilState::GetDevice to the previous GPU generation. */
void WINAPI ID3D11DepthStencilStateStub::GetDevice(::ID3D11DepthStencilState& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DepthStencilStateStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::Haswell
