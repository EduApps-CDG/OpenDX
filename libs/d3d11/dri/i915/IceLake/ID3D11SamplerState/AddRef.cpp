// OpenDX DRI stub generator SHA-256: c4d42342a8a49180e9f9bdef4c12734801030f116a0c595148d03e779c7439f9
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11SamplerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11SamplerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
