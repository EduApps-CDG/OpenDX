// OpenDX DRI stub generator SHA-256: 6f9f51349fc11195803996d4f8e8221736cc5a0c2a4a8e0abb0ebec627689f19
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::IASetVertexBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IASetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppVertexBuffers, const unsigned int * pStrides, const unsigned int * pOffsets) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::IASetVertexBuffers(receiver, StartSlot, NumBuffers, ppVertexBuffers, pStrides, pOffsets);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
