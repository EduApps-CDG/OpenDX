// OpenDX DRI stub generator SHA-256: 3f4acca2aea0eb6c6dfbd1ceab23d53473f0fda0f9975423e8c0d135266acf80
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::PSSetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::PSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::PSSetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
