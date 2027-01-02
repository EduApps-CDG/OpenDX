// OpenDX DRI stub generator SHA-256: 1b2df878a2959b6729594c07ecc9deb290de63996f1039286787955babf68d67
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11SamplerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11SamplerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
