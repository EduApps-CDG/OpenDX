// OpenDX DRI stub generator SHA-256: 2d00ada0748f230aa756093c2fbeaf45b5cdaac9880fa0aa5a6f33e3961c68b7
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::HSSetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::HSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::HSSetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
