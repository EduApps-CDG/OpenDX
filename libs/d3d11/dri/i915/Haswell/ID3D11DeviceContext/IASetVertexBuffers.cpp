// OpenDX DRI stub generator SHA-256: ff3e6724985b737835230a665d3d9469dca01c7e61c328b6035c9b4a47327cb1
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::IASetVertexBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IASetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppVertexBuffers, const unsigned int * pStrides, const unsigned int * pOffsets) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::IASetVertexBuffers(receiver, StartSlot, NumBuffers, ppVertexBuffers, pStrides, pOffsets);
}

} // namespace odx::dri::d3d11::i915::Haswell
