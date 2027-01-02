// OpenDX DRI stub generator SHA-256: 0f8fd1fac9136be9b8cc0a184b1b34e04a85ef6a895b01595103dbd86b7e78fd
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11SamplerState::GetDevice to the previous GPU generation. */
void WINAPI ID3D11SamplerStateStub::GetDevice(::ID3D11SamplerState& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11SamplerStateStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::Haswell
