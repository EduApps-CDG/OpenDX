// OpenDX DRI stub generator SHA-256: 44c705beed02ed19f44a66574a940323e4ed0f4fbb5db6c1ed3102f46205aa54
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::IASetVertexBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IASetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppVertexBuffers, const unsigned int * pStrides, const unsigned int * pOffsets) { //@stub
    std::fputs("Method ID3D11DeviceContext::IASetVertexBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
