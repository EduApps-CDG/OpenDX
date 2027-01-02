// OpenDX DRI stub generator SHA-256: b1ee0c0529a980e6a93fa0b7b39a600d8c8fdc805bb303767be0e4f8452b566c
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11SamplerState::GetDesc to the previous GPU generation. */
void WINAPI ID3D11SamplerStateStub::GetDesc(::ID3D11SamplerState& receiver, D3D11_SAMPLER_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11SamplerStateStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
