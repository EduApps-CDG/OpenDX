// OpenDX DRI stub generator SHA-256: cafd32515796b43c004fc698152b1daf0a1beb744a1ee0d80a9173e4ea3fa785
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::DrawIndexedInstancedIndirect to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawIndexedInstancedIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::DrawIndexedInstancedIndirect(receiver, pBufferForArgs, AlignedByteOffsetForArgs);
}

} // namespace odx::dri::d3d11::i915::Haswell
