// OpenDX DRI stub generator SHA-256: 9ccb658d1f79ecf43e5a44df3b64ac265ba4288dce3dfd70aa460d0552b94084
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::PSSetConstantBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::PSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    std::fputs("Method ID3D11DeviceContext::PSSetConstantBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
