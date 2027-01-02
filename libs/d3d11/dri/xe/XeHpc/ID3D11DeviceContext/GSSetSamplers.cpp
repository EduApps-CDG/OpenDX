// OpenDX DRI stub generator SHA-256: ef1502a854f6e3455f0ca0524aaedd8bb0f98434e3a1ada9f7b9e6e13e0c6128
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::GSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::GSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::xe::XeHpc
