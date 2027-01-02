// OpenDX DRI stub generator SHA-256: ba219db34bea621e0877d70d3a17128673f11d81fd4c2de73d468d7f913e7268
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceContext::VSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceContextStub::VSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::i915::Gen12
