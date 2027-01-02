// OpenDX DRI stub generator SHA-256: 3085f336bb488c1faed622fb7ccc7f1e9f6a0a6ff58475f1d9b2cfbe82562830
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::CSSetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSSetShader(::ID3D11DeviceContext& receiver, ID3D11ComputeShader * pComputeShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSSetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
