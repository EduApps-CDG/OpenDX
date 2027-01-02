// OpenDX DRI stub generator SHA-256: 5c2afb04d557da4efdf5d673eac95aa7f4ee4fac350dc48eb79f1d282ec113cd
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::ResolveSubresource to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ResolveSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, ID3D11Resource * pSrcResource, unsigned int SrcSubresource, DXGI_FORMAT Format) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::ResolveSubresource(receiver, pDstResource, DstSubresource, pSrcResource, SrcSubresource, Format);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
