// OpenDX DRI stub generator SHA-256: b9f543b7a1717052db5c17f20caa012f022eca4f7ed19ebb984aeb33c373009d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::VSGetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::VSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::VSGetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
