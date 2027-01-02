// OpenDX DRI stub generator SHA-256: 0d7ffeb4a11784536d7a613d7470f3eea65599c3fac4355367ed7aa39c8b7411
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::IAGetVertexBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IAGetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppVertexBuffers, unsigned int * pStrides, unsigned int * pOffsets) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::IAGetVertexBuffers(receiver, StartSlot, NumBuffers, ppVertexBuffers, pStrides, pOffsets);
}

} // namespace odx::dri::d3d11::i915::Broadwell
