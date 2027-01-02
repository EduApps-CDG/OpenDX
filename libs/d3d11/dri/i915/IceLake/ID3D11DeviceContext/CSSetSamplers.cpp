// OpenDX DRI stub generator SHA-256: 6f58cefa4f50040bd33f15b1bc8bd97c5336cecd5a52a0622a0f27730c5cfb4e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::CSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::CSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::i915::IceLake
