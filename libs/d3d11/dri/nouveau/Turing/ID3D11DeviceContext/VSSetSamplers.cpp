// OpenDX DRI stub generator SHA-256: 250f7be551c0b35c387fc8e8e4da7dd074ae912d7f7c61d6d4c00764a5a6485a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::VSSetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::VSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::VSSetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
