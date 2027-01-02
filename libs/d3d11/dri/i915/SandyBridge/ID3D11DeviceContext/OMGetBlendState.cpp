// OpenDX DRI stub generator SHA-256: 92e0fc60c41af363a534e1d85b0b384548fba19e2e389c52b6734afd32d3046f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::OMGetBlendState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMGetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState ** ppBlendState, FLOAT * BlendFactor, unsigned int * pSampleMask) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMGetBlendState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
