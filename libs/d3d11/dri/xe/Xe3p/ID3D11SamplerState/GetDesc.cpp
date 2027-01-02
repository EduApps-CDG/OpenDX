// OpenDX DRI stub generator SHA-256: d96f0cb456e5ff163ddc3b07d987e464f1a8359138d0cd7e6de23de7bddc4c69
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11SamplerState::GetDesc to the previous GPU generation. */
void WINAPI ID3D11SamplerStateStub::GetDesc(::ID3D11SamplerState& receiver, D3D11_SAMPLER_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11SamplerStateStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::Xe3p
