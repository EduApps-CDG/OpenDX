// OpenDX DRI stub generator SHA-256: 7f45ea306b6048e11b585eddcf59d849ec7cbeac2ee2d21c8246a46da75fb5ca
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::IAGetVertexBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IAGetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppVertexBuffers, unsigned int * pStrides, unsigned int * pOffsets) { //@stub
    std::fputs("Method ID3D11DeviceContext::IAGetVertexBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
