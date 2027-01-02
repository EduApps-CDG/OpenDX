// OpenDX DRI stub generator SHA-256: 773a73b1fb347ddb6cc4ec140efc8d1983a900851853254a5ca46bcc505449f2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::OMGetBlendState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMGetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState ** ppBlendState, FLOAT * BlendFactor, unsigned int * pSampleMask) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMGetBlendState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
