// OpenDX DRI stub generator SHA-256: 2b0a04830df8af92ea98a1456ed9adf8e46be47480d0786d5ad22c105dad2126
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::DrawIndexedInstancedIndirect to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawIndexedInstancedIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::DrawIndexedInstancedIndirect(receiver, pBufferForArgs, AlignedByteOffsetForArgs);
}

} // namespace odx::dri::d3d11::i915::CannonLake
