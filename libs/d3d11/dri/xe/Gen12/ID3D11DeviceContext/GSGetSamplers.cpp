// OpenDX DRI stub generator SHA-256: f9f6e02b99fd25bb7b7ea363a4f079870cdc0a9cad712a93720d48971295b6d2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::GSGetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::GSGetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
