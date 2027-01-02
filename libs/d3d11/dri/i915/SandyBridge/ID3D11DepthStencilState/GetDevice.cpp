// OpenDX DRI stub generator SHA-256: 3476dffaac5f2a932942e9affb03a09e01c65d920da83c9bdda27ee0dff2a12e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DepthStencilState::GetDevice and returns a safe fallback. */
void WINAPI ID3D11DepthStencilStateStub::GetDevice(::ID3D11DepthStencilState& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11DepthStencilState::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
