// OpenDX DRI stub generator SHA-256: aa03f059852c7f80bdc3b6ae7af3ad3bfec7f75c71c14e4c6b60e4d3ce2a53a1
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::DSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::DSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::xe::Xe3p
