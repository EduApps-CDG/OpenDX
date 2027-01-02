// OpenDX DRI stub generator SHA-256: d2c032485abc3d3d11107afe0f2f3dfa66fada3987b27ff5c3018b235a1694dc
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::CSSetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSSetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
