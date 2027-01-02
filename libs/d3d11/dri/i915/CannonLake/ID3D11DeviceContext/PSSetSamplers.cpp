// OpenDX DRI stub generator SHA-256: 4347a8ba9bb399a04aaeab609690c60534f44c91abc0b3c921a9f8e3cc289b96
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::PSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::PSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::i915::CannonLake
