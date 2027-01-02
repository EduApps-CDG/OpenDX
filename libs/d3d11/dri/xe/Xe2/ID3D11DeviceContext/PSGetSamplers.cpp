// OpenDX DRI stub generator SHA-256: e3485f47a2b7c8f9b96d66ea85a2662a6c660e98c140a3aaf647115543cfdfba
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::PSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::PSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::xe::Xe2
