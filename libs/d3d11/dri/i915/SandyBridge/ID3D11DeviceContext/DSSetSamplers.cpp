// OpenDX DRI stub generator SHA-256: 26c6de47ab8e9556433289b04f6f7761d61a34097f4aca0d06277121e6db380e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::DSSetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::DSSetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
