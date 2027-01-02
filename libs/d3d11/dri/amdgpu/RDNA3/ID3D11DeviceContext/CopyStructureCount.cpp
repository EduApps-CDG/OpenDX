// OpenDX DRI stub generator SHA-256: 60c306066be249a06621cf325a83c2e706bbb2788a8c86ede6184c3d9a151212
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::CopyStructureCount to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CopyStructureCount(::ID3D11DeviceContext& receiver, ID3D11Buffer * pDstBuffer, unsigned int DstAlignedByteOffset, ID3D11UnorderedAccessView * pSrcView) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::CopyStructureCount(receiver, pDstBuffer, DstAlignedByteOffset, pSrcView);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
