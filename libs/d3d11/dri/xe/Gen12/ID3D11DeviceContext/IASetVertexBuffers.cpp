// OpenDX DRI stub generator SHA-256: dc8d766fd7748ce9b75912a822eb54538233c0e793ca0b1975ec8de2a13c86b1
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::IASetVertexBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IASetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppVertexBuffers, const unsigned int * pStrides, const unsigned int * pOffsets) { //@stub
    std::fputs("Method ID3D11DeviceContext::IASetVertexBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
