// OpenDX DRI stub generator SHA-256: 7710d9f58ea23fac5288e65b9077f997581197c97f3b1b0290b6ba4d23488731
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::CSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::CSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
