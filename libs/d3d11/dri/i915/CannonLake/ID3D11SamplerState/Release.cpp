// OpenDX DRI stub generator SHA-256: c74a9904a30604c1f5ac09a48545b15a679888e63c9b95b5a55643d93734a63e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11SamplerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11SamplerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
