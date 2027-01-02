// OpenDX DRI stub generator SHA-256: 5619f54ac3110e2887f88125786fed7c0fa97ffca565d7984f72300a12f0edff
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11RasterizerState::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) { //@stub
    std::fputs("Method ID3D11RasterizerState::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
