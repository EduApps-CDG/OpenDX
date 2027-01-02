// OpenDX DRI stub generator SHA-256: 69993cc4ba63dc4607e0f2a2ee81090d90170fd400c9893d9d168ec5d61f086f
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11SamplerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11SamplerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
