// OpenDX DRI stub generator SHA-256: 7fd4850d6708723a9f9925d740c2953da286bac121e87f9180f0abb2a8508351
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::CSSetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSSetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
