// OpenDX DRI stub generator SHA-256: 38e5a1717ec3da977134f08c97db62797e0861264aa7c34cf0253776bdd5aa3f
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::IASetVertexBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IASetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppVertexBuffers, const unsigned int * pStrides, const unsigned int * pOffsets) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::IASetVertexBuffers(receiver, StartSlot, NumBuffers, ppVertexBuffers, pStrides, pOffsets);
}

} // namespace odx::dri::d3d11::xe::Xe3
