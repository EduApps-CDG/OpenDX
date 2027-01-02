// OpenDX DRI stub generator SHA-256: 82c994ab3bb3f3afde2a6b2be24d668edfe6f1e421cedb48eea174430831a158
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceContext::DrawIndexedInstancedIndirect to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawIndexedInstancedIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceContextStub::DrawIndexedInstancedIndirect(receiver, pBufferForArgs, AlignedByteOffsetForArgs);
}

} // namespace odx::dri::d3d11::i915::Gen12
