// OpenDX DRI stub generator SHA-256: 16157892850221d0b313dda4f2781dbe6fe5a3b4e69e5e0181c8ecdb49147f8a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::DSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::DSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::i915::IceLake
