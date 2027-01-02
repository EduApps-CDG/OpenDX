// OpenDX DRI stub generator SHA-256: f3e12060501f3fbb08367618fc2e97bc7131f0bd77078daafc88c7e5d8a0bb0d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::DSSetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::DSSetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
