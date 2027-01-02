// OpenDX DRI stub generator SHA-256: f98f0a4720b8f36051ae89a2f369ead2df4f16376c1e5c988e8472cdb4e5c20e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::IAGetInputLayout and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IAGetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout ** ppInputLayout) { //@stub
    std::fputs("Method ID3D11DeviceContext::IAGetInputLayout not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
