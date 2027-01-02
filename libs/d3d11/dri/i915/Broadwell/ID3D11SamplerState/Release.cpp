// OpenDX DRI stub generator SHA-256: 968f2ce5578e6bc04166cbec1b9a843d314b1313086cc356d6d769d168afad0a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11SamplerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11SamplerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
