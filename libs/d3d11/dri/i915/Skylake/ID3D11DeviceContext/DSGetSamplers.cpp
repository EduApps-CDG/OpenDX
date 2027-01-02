// OpenDX DRI stub generator SHA-256: 32e8d6c4c69021948a97b6a76f8c0224e49c7e2a916bd953ba8df5e2e1a6b947
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::DSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::DSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::i915::Skylake
