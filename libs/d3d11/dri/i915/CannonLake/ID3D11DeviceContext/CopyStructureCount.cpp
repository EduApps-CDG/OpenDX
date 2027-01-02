// OpenDX DRI stub generator SHA-256: 24cb5aac79b3acef390ac1ff6d447028d0412bcfccf8adb2717393cb094105c1
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::CopyStructureCount to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CopyStructureCount(::ID3D11DeviceContext& receiver, ID3D11Buffer * pDstBuffer, unsigned int DstAlignedByteOffset, ID3D11UnorderedAccessView * pSrcView) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::CopyStructureCount(receiver, pDstBuffer, DstAlignedByteOffset, pSrcView);
}

} // namespace odx::dri::d3d11::i915::CannonLake
