// OpenDX DRI stub generator SHA-256: 6a17e1d001c80643784479ca3c5c619b6c4720ea40924c61e8ac682aa11c38a9
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11SamplerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11SamplerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
