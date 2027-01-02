// OpenDX DRI stub generator SHA-256: d13d0275ab03817afc4cc03b225dec2df264e365be63ffaa6169fa40b44a4234
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::IAGetVertexBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IAGetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppVertexBuffers, unsigned int * pStrides, unsigned int * pOffsets) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::IAGetVertexBuffers(receiver, StartSlot, NumBuffers, ppVertexBuffers, pStrides, pOffsets);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
