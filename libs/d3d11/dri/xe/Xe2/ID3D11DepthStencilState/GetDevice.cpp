// OpenDX DRI stub generator SHA-256: e39d8e96c81a1c41d6d85f62a6af5a538b630735249b26a1551effcf4b0b223e
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DepthStencilState::GetDevice to the previous GPU generation. */
void WINAPI ID3D11DepthStencilStateStub::GetDevice(::ID3D11DepthStencilState& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11DepthStencilStateStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Xe2
