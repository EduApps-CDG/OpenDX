// OpenDX DRI stub generator SHA-256: bf77ee171af38f83864066580b88a6f4b175dd1af1f190b51f7ec83be7bb25ee
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::CSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::CSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::i915::Skylake
