// OpenDX DRI stub generator SHA-256: 344e8f8c8480c9510aa9c111a378c40e6d5ab4e34b73efb9bc7931bc41f43697
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::OMGetBlendState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMGetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState ** ppBlendState, FLOAT * BlendFactor, unsigned int * pSampleMask) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMGetBlendState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
