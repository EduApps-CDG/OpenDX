// OpenDX DRI stub generator SHA-256: 93a47ffea6b6979b8dc7c7d1d3a39894178fd42a8dc7c2687d36d01e3b97a152
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11SamplerState::GetDesc to the previous GPU generation. */
void WINAPI ID3D11SamplerStateStub::GetDesc(::ID3D11SamplerState& receiver, D3D11_SAMPLER_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11SamplerStateStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
