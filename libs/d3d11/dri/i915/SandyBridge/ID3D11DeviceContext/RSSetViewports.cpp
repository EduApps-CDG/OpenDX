// OpenDX DRI stub generator SHA-256: 0f06a86ec55d6b46a28dcb6f8b8a09638e1b88d9fc838059ad3cad6c747b4ab8
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::RSSetViewports and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSSetViewports(::ID3D11DeviceContext& receiver, unsigned int NumViewports, const D3D11_VIEWPORT * pViewports) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSSetViewports not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
