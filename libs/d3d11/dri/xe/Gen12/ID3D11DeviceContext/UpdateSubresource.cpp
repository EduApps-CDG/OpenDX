// OpenDX DRI stub generator SHA-256: 48262b960f4d45802428c8f779587d1df8fb527857243d7f0751ed2fdd57edf4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::UpdateSubresource. */
void WINAPI ID3D11DeviceContextStub::UpdateSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, const D3D11_BOX * pDstBox, const void * pSrcData, unsigned int SrcRowPitch, unsigned int SrcDepthPitch) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_UpdateSubresource(receiver, pDstResource, DstSubresource, pDstBox, pSrcData, SrcRowPitch, SrcDepthPitch);
}

} // namespace odx::dri::d3d11::xe::Gen12
