// OpenDX DRI stub generator SHA-256: 357a2218e4446bf50ce060b478b6f1e2bc21f347f4181261ccdd49db600d2c37
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Resource::SetEvictionPriority and returns a safe fallback. */
void WINAPI ID3D11ResourceStub::SetEvictionPriority(::ID3D11Resource& receiver, unsigned int EvictionPriority) { //@stub
    std::fputs("Method ID3D11Resource::SetEvictionPriority not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
