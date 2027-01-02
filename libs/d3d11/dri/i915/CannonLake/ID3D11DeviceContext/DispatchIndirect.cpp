// OpenDX DRI stub generator SHA-256: 2f5411ae62eec1044dc492dc91d5585c476e75c2bb1005c7cb4e7ca05ecf1573
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::DispatchIndirect to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DispatchIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::DispatchIndirect(receiver, pBufferForArgs, AlignedByteOffsetForArgs);
}

} // namespace odx::dri::d3d11::i915::CannonLake
