// OpenDX DRI stub generator SHA-256: daed291756b353100bb1711b6d1fc725543d0c97d766a2ddb9617f4545182397
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::DSGetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::DSGetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
