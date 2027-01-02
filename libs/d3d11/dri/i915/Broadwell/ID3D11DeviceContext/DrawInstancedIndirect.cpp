// OpenDX DRI stub generator SHA-256: 8a0f8be55dc9c28e47b24867d03de7181eef768d1cff9bd00262dfa3fd662449
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::DrawInstancedIndirect to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawInstancedIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::DrawInstancedIndirect(receiver, pBufferForArgs, AlignedByteOffsetForArgs);
}

} // namespace odx::dri::d3d11::i915::Broadwell
