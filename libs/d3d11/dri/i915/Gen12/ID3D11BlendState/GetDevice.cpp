// OpenDX DRI stub generator SHA-256: e97a41fd4dac5f460c5a238683557f0026d0a360280758504578aedf967c6896
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11BlendState::GetDevice to the previous GPU generation. */
void WINAPI ID3D11BlendStateStub::GetDevice(::ID3D11BlendState& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11BlendStateStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::Gen12
