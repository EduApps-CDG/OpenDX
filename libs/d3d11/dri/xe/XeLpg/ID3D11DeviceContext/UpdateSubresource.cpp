// OpenDX DRI stub generator SHA-256: 7ee65e60b4b7329a0ce7eb70ef0d5f6e09aa15973531828fd07ce57e9fe95089
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::UpdateSubresource to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::UpdateSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, const D3D11_BOX * pDstBox, const void * pSrcData, unsigned int SrcRowPitch, unsigned int SrcDepthPitch) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::UpdateSubresource(receiver, pDstResource, DstSubresource, pDstBox, pSrcData, SrcRowPitch, SrcDepthPitch);
}

} // namespace odx::dri::d3d11::xe::XeLpg
