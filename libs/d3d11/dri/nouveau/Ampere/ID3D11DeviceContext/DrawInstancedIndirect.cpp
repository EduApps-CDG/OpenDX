// OpenDX DRI stub generator SHA-256: 7aa8a2e46ee1714e25e1d09316b299db67a11aabdb1338790941261c7c9e53a8
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::DrawInstancedIndirect to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawInstancedIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::DrawInstancedIndirect(receiver, pBufferForArgs, AlignedByteOffsetForArgs);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
