// OpenDX DRI stub generator SHA-256: 465a1a9d542e0fb8328d6ebf93324bb9a3d4d9e69fd0e27b8debf33ce208903c
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::IAGetVertexBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IAGetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppVertexBuffers, unsigned int * pStrides, unsigned int * pOffsets) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::IAGetVertexBuffers(receiver, StartSlot, NumBuffers, ppVertexBuffers, pStrides, pOffsets);
}

} // namespace odx::dri::d3d11::i915::Skylake
