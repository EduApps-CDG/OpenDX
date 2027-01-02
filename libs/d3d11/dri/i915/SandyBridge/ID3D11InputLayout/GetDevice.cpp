// OpenDX DRI stub generator SHA-256: 336a1069652bb3a8bec57bdaab8db526aadda0dc02161606f4f4d93121012bfa
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11InputLayout::GetDevice and returns a safe fallback. */
void WINAPI ID3D11InputLayoutStub::GetDevice(::ID3D11InputLayout& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11InputLayout::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
