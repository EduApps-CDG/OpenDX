// OpenDX DRI stub generator SHA-256: 612c1fabad0e3a31104353b298ff8b7fe0ce00c371fdc2194f4574e28b4308c3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::UpdateSubresource. */
void WINAPI ID3D11DeviceContextStub::UpdateSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, const D3D11_BOX * pDstBox, const void * pSrcData, unsigned int SrcRowPitch, unsigned int SrcDepthPitch) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_UpdateSubresource(receiver, pDstResource, DstSubresource, pDstBox, pSrcData, SrcRowPitch, SrcDepthPitch);
}

} // namespace odx::dri::d3d11::nouveau::Turing
