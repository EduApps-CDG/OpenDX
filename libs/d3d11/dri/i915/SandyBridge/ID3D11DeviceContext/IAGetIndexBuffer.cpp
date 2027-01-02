// OpenDX DRI stub generator SHA-256: 48e0fde222d15af4dec5c973fee318fbfa0bc7a630485ae7a0824856b34e4bc4
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::IAGetIndexBuffer and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IAGetIndexBuffer(::ID3D11DeviceContext& receiver, ID3D11Buffer ** pIndexBuffer, DXGI_FORMAT * Format, unsigned int * Offset) { //@stub
    std::fputs("Method ID3D11DeviceContext::IAGetIndexBuffer not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
