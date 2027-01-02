// OpenDX DRI stub generator SHA-256: 7ee1ed749263c08c70bcaf81d06ba95b474a7bb0d1bbba6101767cbf2fce111f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::VSGetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::VSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::VSGetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
