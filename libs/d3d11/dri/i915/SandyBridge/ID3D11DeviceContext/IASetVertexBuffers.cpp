// OpenDX DRI stub generator SHA-256: 905b30c78a41f07745df36da260742ecdf950a49ae3cd3834581fff203258d2c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::IASetVertexBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IASetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppVertexBuffers, const unsigned int * pStrides, const unsigned int * pOffsets) { //@stub
    std::fputs("Method ID3D11DeviceContext::IASetVertexBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
