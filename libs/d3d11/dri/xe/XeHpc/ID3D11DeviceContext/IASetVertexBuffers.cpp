// OpenDX DRI stub generator SHA-256: 484e3c639c011b3c300b3567dca00d30922ccd4a6a84ce2be192c67e347c6fd8
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::IASetVertexBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IASetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppVertexBuffers, const unsigned int * pStrides, const unsigned int * pOffsets) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::IASetVertexBuffers(receiver, StartSlot, NumBuffers, ppVertexBuffers, pStrides, pOffsets);
}

} // namespace odx::dri::d3d11::xe::XeHpc
