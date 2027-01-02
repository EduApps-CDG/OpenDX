// OpenDX DRI stub generator SHA-256: 33c3bd0108429276ea61739e276907d7334d3645d79af3eb450c79f7a06d2042
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::VSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::VSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::i915::IceLake
