// OpenDX DRI stub generator SHA-256: 73b9c8b6877bfd7ef36e3a6de62d270031eb74abfb71c954da5ddffd35ec003d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11BlendState::GetDevice and returns a safe fallback. */
void WINAPI ID3D11BlendStateStub::GetDevice(::ID3D11BlendState& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11BlendState::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
