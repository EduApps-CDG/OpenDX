// OpenDX DRI stub generator SHA-256: 7efc881f225c28ab4ff4527f2ddbddae6a9bc0949d5ca1d263fc6134aa02c7c1
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11SamplerState::GetDevice and returns a safe fallback. */
void WINAPI ID3D11SamplerStateStub::GetDevice(::ID3D11SamplerState& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11SamplerState::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
