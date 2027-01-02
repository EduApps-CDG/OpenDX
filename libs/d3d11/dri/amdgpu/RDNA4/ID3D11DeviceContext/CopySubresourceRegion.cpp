// OpenDX DRI stub generator SHA-256: 7b893fa0b747ac5820eb5ac4c60046131205d623bd72e1631e242167a50e3316
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::CopySubresourceRegion to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CopySubresourceRegion(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, unsigned int DstX, unsigned int DstY, unsigned int DstZ, ID3D11Resource * pSrcResource, unsigned int SrcSubresource, const D3D11_BOX * pSrcBox) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::CopySubresourceRegion(receiver, pDstResource, DstSubresource, DstX, DstY, DstZ, pSrcResource, SrcSubresource, pSrcBox);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
