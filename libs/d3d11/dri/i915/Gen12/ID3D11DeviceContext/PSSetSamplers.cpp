// OpenDX DRI stub generator SHA-256: 4f3cab7e6fd9732c03a3aeeb8bd2efbb63998d96c27a0a99884e085157065085
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceContext::PSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceContextStub::PSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::i915::Gen12
