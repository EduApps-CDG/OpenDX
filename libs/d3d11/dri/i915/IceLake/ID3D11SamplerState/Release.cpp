// OpenDX DRI stub generator SHA-256: d2302a6c3750d60cd5b67838d1baeaae4be089f236466231c6b09200056b533b
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11SamplerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11SamplerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
