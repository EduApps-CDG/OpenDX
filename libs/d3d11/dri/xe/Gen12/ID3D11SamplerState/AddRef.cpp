// OpenDX DRI stub generator SHA-256: f5ce3055048238014bb8ed28faf950d3a0bf85eb6e5df05809b28b1e2ee49677
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11SamplerState::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) { //@stub
    std::fputs("Method ID3D11SamplerState::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
