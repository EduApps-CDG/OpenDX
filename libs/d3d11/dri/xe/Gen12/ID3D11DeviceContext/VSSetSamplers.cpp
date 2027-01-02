// OpenDX DRI stub generator SHA-256: 1c124d3dd78eb6d7623e5bf1b2e80a0afcb4d9f74ba91caec0cf1b56f687d385
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::VSSetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::VSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::VSSetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
