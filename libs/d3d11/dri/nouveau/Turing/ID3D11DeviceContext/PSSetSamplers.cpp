// OpenDX DRI stub generator SHA-256: ae3a7cff504261ae8830eac653d619ae3d7d7066a813297f5591fc99a2e2d0ad
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::PSSetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::PSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::PSSetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
