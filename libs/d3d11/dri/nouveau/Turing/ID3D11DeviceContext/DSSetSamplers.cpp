// OpenDX DRI stub generator SHA-256: d6ef9570ab5ba5a14001cfedc9437988e89f26e91684ea5ab16afd683fdcf472
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::DSSetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::DSSetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
