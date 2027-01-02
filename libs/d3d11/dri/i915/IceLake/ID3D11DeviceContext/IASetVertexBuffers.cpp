// OpenDX DRI stub generator SHA-256: 524373cdc48eaff9cf80edf02beaaa817f5a6c8f062d6aac24933b30e7ac73ee
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::IASetVertexBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IASetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppVertexBuffers, const unsigned int * pStrides, const unsigned int * pOffsets) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::IASetVertexBuffers(receiver, StartSlot, NumBuffers, ppVertexBuffers, pStrides, pOffsets);
}

} // namespace odx::dri::d3d11::i915::IceLake
