// OpenDX DRI stub generator SHA-256: e2c80d161af0d97056cbd445b5ffbd2632faa362b16dddf464307a3ff457a8b5
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::CSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::CSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::xe::XeHpc
