// OpenDX DRI stub generator SHA-256: ff0a446b53b05f5f332b3730d48daf5d568853bff267f428b3907ce298534410
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11SamplerState::GetDevice and returns a safe fallback. */
void WINAPI ID3D11SamplerStateStub::GetDevice(::ID3D11SamplerState& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11SamplerState::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
