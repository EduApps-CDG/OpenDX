// OpenDX DRI stub generator SHA-256: bdf68e8a532da0974385705ad45400ef0bf08bb007c40576d711d5c82fac9c56
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11SamplerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11SamplerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
