// OpenDX DRI stub generator SHA-256: d71d33920cd4f0bd5fb19318e54377b2257561cde3a8ba342f0c155e6adce892
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11SamplerState::GetDevice to the previous GPU generation. */
void WINAPI ID3D11SamplerStateStub::GetDevice(::ID3D11SamplerState& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11SamplerStateStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::Broadwell
