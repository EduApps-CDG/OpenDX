// OpenDX DRI stub generator SHA-256: 415cfafb374c581f30b45b6d1608fdeafb287a995bb5da111defe440dc60fe5e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::PSSetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::PSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::PSSetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
