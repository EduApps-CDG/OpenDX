// OpenDX DRI stub generator SHA-256: 1d25aca163edd908043427d65f663bba9e2051564712d670429f8a55c0312051
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11RasterizerState::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) { //@stub
    std::fputs("Method ID3D11RasterizerState::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
