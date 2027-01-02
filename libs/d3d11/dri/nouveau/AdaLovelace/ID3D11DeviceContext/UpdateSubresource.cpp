// OpenDX DRI stub generator SHA-256: c0a7f6cde1bd427fb87b5cfd8858319481998569cb320a0eb600be6313ef8ab1
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::UpdateSubresource to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::UpdateSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, const D3D11_BOX * pDstBox, const void * pSrcData, unsigned int SrcRowPitch, unsigned int SrcDepthPitch) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::UpdateSubresource(receiver, pDstResource, DstSubresource, pDstBox, pSrcData, SrcRowPitch, SrcDepthPitch);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
