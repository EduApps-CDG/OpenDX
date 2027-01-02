// OpenDX DRI stub generator SHA-256: 7a6248108d35b4ddb7b48bb410ac273b2b34314e04108821d08b9c68a6e53254
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::GSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::GSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::xe::Xe3
