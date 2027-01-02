// OpenDX DRI stub generator SHA-256: 8a286992d2124a720cca4711abfa3c920153c35e6a156a02d03c33ca2ba70b9e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::CopyStructureCount to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CopyStructureCount(::ID3D11DeviceContext& receiver, ID3D11Buffer * pDstBuffer, unsigned int DstAlignedByteOffset, ID3D11UnorderedAccessView * pSrcView) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::CopyStructureCount(receiver, pDstBuffer, DstAlignedByteOffset, pSrcView);
}

} // namespace odx::dri::d3d11::i915::Skylake
