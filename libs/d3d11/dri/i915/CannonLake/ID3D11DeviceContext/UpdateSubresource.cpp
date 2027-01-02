// OpenDX DRI stub generator SHA-256: 9ac3843baa1db17488aadbf1d29c6a65c5292591f1ea4d23ad0d0ecd334f0049
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::UpdateSubresource to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::UpdateSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, const D3D11_BOX * pDstBox, const void * pSrcData, unsigned int SrcRowPitch, unsigned int SrcDepthPitch) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::UpdateSubresource(receiver, pDstResource, DstSubresource, pDstBox, pSrcData, SrcRowPitch, SrcDepthPitch);
}

} // namespace odx::dri::d3d11::i915::CannonLake
