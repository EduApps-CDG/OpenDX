// OpenDX DRI stub generator SHA-256: 1203af0890c9c8e77ef5f97018e257e00c0c37f1899a658e6bdae063474d648f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::UpdateSubresource. */
void WINAPI ID3D11DeviceContextStub::UpdateSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, const D3D11_BOX * pDstBox, const void * pSrcData, unsigned int SrcRowPitch, unsigned int SrcDepthPitch) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_UpdateSubresource(receiver, pDstResource, DstSubresource, pDstBox, pSrcData, SrcRowPitch, SrcDepthPitch);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
