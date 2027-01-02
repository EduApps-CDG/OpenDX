// OpenDX DRI stub generator SHA-256: d0b14270c20c7dfad1a09ad736ec7c350f32149d76b0cd37333c4cb33047d90d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::GSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::GSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::i915::Skylake
