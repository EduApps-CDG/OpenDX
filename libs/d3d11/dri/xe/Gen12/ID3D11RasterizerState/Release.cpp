// OpenDX DRI stub generator SHA-256: bd47a5e4607c3e2e6eac442430f2ff1c9d9fea3be96df6aa32d3ef3bc8aeb972
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11RasterizerState::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) { //@stub
    std::fputs("Method ID3D11RasterizerState::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
