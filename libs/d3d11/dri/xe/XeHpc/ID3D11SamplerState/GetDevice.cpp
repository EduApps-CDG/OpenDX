// OpenDX DRI stub generator SHA-256: 2872034d2d755c21fae066b6b80c040cfb93fb82f225edbf83f5f31c232e0c2e
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11SamplerState::GetDevice to the previous GPU generation. */
void WINAPI ID3D11SamplerStateStub::GetDevice(::ID3D11SamplerState& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11SamplerStateStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::XeHpc
