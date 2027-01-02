// OpenDX DRI stub generator SHA-256: ea5a9ed40e2cbc8ba34e72dde6e64d9abca1f7bee3e63761c907425544921c13
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11SamplerState::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    std::fputs("Method ID3D11SamplerState::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
