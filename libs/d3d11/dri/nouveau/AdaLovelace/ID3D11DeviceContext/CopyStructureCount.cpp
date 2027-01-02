// OpenDX DRI stub generator SHA-256: 3fbed4c9087915cfa1f3a3e74837bc202f859398485b5d90c53dac5a8077ad42
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::CopyStructureCount to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CopyStructureCount(::ID3D11DeviceContext& receiver, ID3D11Buffer * pDstBuffer, unsigned int DstAlignedByteOffset, ID3D11UnorderedAccessView * pSrcView) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::CopyStructureCount(receiver, pDstBuffer, DstAlignedByteOffset, pSrcView);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
