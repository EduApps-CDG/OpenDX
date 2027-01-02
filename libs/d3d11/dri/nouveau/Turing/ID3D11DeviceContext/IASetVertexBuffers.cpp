// OpenDX DRI stub generator SHA-256: f2f12b31801d01336794c86c2d3cc47e06a871ebc6f75e72abcc1c1c84dadee8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::IASetVertexBuffers. */
void WINAPI ID3D11DeviceContextStub::IASetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppVertexBuffers, const unsigned int * pStrides, const unsigned int * pOffsets) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_IASetVertexBuffers(receiver, StartSlot, NumBuffers, ppVertexBuffers, pStrides, pOffsets);
}

} // namespace odx::dri::d3d11::nouveau::Turing
