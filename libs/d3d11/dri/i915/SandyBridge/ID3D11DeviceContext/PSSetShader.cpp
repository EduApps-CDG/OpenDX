// OpenDX DRI stub generator SHA-256: c6e397d5ed70a653612f602f633949a7fec59f39f63f7481245b5eee5acce591
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::PSSetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::PSSetShader(::ID3D11DeviceContext& receiver, ID3D11PixelShader * pPixelShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::PSSetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
