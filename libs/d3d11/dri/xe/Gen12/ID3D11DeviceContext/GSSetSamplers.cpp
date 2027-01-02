// OpenDX DRI stub generator SHA-256: de8576402af79c170a7327520deb322cb105d869a061436794228bd8e295f642
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::GSSetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::GSSetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
