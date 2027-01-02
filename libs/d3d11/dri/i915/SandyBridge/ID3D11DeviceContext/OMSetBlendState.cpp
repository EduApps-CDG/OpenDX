// OpenDX DRI stub generator SHA-256: 4962a835120e5cbc6a52eb694bf7f2148d03aa2c3da3e127f3ed0a9fce805e30
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::OMSetBlendState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMSetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState * pBlendState, const FLOAT * BlendFactor, unsigned int SampleMask) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMSetBlendState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
