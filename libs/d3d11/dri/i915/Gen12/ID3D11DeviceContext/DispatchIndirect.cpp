// OpenDX DRI stub generator SHA-256: fc720e91a5fdb9778a9953f7c9a3f7babd012b5eb0fba8cf73f562600feaa1fb
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceContext::DispatchIndirect to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DispatchIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceContextStub::DispatchIndirect(receiver, pBufferForArgs, AlignedByteOffsetForArgs);
}

} // namespace odx::dri::d3d11::i915::Gen12
