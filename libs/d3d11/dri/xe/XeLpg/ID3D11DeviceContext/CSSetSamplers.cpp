// OpenDX DRI stub generator SHA-256: f0ece5a2a4ed61a5fd7f8a3d34fd81f883063b2c0115dd0648779b9b799ff23b
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::CSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::CSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::xe::XeLpg
