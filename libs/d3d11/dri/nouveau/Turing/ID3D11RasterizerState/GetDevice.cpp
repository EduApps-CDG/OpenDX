// OpenDX DRI stub generator SHA-256: 55cd4690aa7358e7a94493c722dec94458b75a1d77058c459622a5f15003a5d0
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11RasterizerState::GetDevice and returns a safe fallback. */
void WINAPI ID3D11RasterizerStateStub::GetDevice(::ID3D11RasterizerState& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11RasterizerState::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
