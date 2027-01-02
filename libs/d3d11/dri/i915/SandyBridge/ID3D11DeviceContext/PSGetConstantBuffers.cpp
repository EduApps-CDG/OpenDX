// OpenDX DRI stub generator SHA-256: 78928dda3724f8e5146d608ebdb7b48b83d76f9530fd74d1dc32ea62d43955af
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::PSGetConstantBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::PSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    std::fputs("Method ID3D11DeviceContext::PSGetConstantBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
