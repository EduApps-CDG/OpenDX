// OpenDX DRI stub generator SHA-256: d90910cbe32293e5efad86bbb51619095947dfa1c6f9a00d2ce7f893db3b8829
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::PSGetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::PSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::PSGetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
