// OpenDX DRI stub generator SHA-256: 16655ef129000e2e502297d97324d4c383ff29ffa0676b779768545cda00baf0
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11RasterizerState::GetDevice and returns a safe fallback. */
void WINAPI ID3D11RasterizerStateStub::GetDevice(::ID3D11RasterizerState& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11RasterizerState::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
