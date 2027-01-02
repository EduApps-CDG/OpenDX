// OpenDX DRI stub generator SHA-256: fdd64fd2791f5c16f60806e36e7657988f92cb4465e7770806a7abb95959344f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::HSGetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::HSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::HSGetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
