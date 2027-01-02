// OpenDX DRI stub generator SHA-256: 2477124c7c66468cf19afb1eb240fdb1c7d3eb65e92f2601e5363d173af36d41
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::ResolveSubresource to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ResolveSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, ID3D11Resource * pSrcResource, unsigned int SrcSubresource, DXGI_FORMAT Format) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::ResolveSubresource(receiver, pDstResource, DstSubresource, pSrcResource, SrcSubresource, Format);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
