// OpenDX DRI stub generator SHA-256: b23b91377f115bb29040a420741d7204073df751606425c181e33a1e504d2a29
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::HSGetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::HSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::HSGetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
