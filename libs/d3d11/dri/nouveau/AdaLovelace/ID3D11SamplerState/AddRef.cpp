// OpenDX DRI stub generator SHA-256: bd2de988583db0551c7ab16c8ee84ed2d3e0338d13851a08a8ddc6548c3458a2
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11SamplerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11SamplerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
