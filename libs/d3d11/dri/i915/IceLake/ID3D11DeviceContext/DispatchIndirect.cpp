// OpenDX DRI stub generator SHA-256: fb683f0de71936bc90054c9cfb803f7195443c9453790f0c93dec0840b548781
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::DispatchIndirect to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DispatchIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::DispatchIndirect(receiver, pBufferForArgs, AlignedByteOffsetForArgs);
}

} // namespace odx::dri::d3d11::i915::IceLake
