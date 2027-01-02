// OpenDX DRI stub generator SHA-256: 977fdaf9a6761ffa2fd14fa193defd1c30c31cbbcffab1a67822d9022fd3962e
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::IAGetVertexBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IAGetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppVertexBuffers, unsigned int * pStrides, unsigned int * pOffsets) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::IAGetVertexBuffers(receiver, StartSlot, NumBuffers, ppVertexBuffers, pStrides, pOffsets);
}

} // namespace odx::dri::d3d11::xe::XeLpg
