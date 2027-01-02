// OpenDX DRI stub generator SHA-256: 1d8390a5ba0fe73a6d988af29d6ae4d76bbbe721ff1666b4cf2ef4b8b447469e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DepthStencilState::GetDevice and returns a safe fallback. */
void WINAPI ID3D11DepthStencilStateStub::GetDevice(::ID3D11DepthStencilState& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11DepthStencilState::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
