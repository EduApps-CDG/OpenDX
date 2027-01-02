// OpenDX DRI stub generator SHA-256: e67b712338ea29f25f3600db84f5e263c424f4f82c8331fe62a86f6a2c330adb
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::IASetIndexBuffer and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IASetIndexBuffer(::ID3D11DeviceContext& receiver, ID3D11Buffer * pIndexBuffer, DXGI_FORMAT Format, unsigned int Offset) { //@stub
    std::fputs("Method ID3D11DeviceContext::IASetIndexBuffer not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
