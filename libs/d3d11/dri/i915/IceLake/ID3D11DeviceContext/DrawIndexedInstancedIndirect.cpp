// OpenDX DRI stub generator SHA-256: f0ad4b691b6b8481349a28d332a31f8df3c1c04c04f9c0ce59a285758ba41bf5
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::DrawIndexedInstancedIndirect to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawIndexedInstancedIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::DrawIndexedInstancedIndirect(receiver, pBufferForArgs, AlignedByteOffsetForArgs);
}

} // namespace odx::dri::d3d11::i915::IceLake
