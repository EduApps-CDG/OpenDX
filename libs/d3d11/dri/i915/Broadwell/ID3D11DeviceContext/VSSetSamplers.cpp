// OpenDX DRI stub generator SHA-256: 90ca2b5d25938111959302636dd48920b67a0ab8d5783505eb94f8a44484f424
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::VSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::VSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::i915::Broadwell
