// OpenDX DRI stub generator SHA-256: 9e7bfa24704f2033232a64fa6806429966019ec4f61bbcf672b2e3da9bba918c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::CSGetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSGetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
