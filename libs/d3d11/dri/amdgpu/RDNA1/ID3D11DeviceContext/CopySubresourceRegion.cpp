// OpenDX DRI stub generator SHA-256: b2148c07d21ecb496960f09b751cede21b378da9716d1b4d84c674892a8fd157
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::CopySubresourceRegion to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CopySubresourceRegion(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, unsigned int DstX, unsigned int DstY, unsigned int DstZ, ID3D11Resource * pSrcResource, unsigned int SrcSubresource, const D3D11_BOX * pSrcBox) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::CopySubresourceRegion(receiver, pDstResource, DstSubresource, DstX, DstY, DstZ, pSrcResource, SrcSubresource, pSrcBox);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
