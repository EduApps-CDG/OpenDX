// OpenDX DRI stub generator SHA-256: c298fb83b29a16dc9718b45210d60131ff368165e414292ec7bece8ad9969bac
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::CopySubresourceRegion to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CopySubresourceRegion(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, unsigned int DstX, unsigned int DstY, unsigned int DstZ, ID3D11Resource * pSrcResource, unsigned int SrcSubresource, const D3D11_BOX * pSrcBox) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::CopySubresourceRegion(receiver, pDstResource, DstSubresource, DstX, DstY, DstZ, pSrcResource, SrcSubresource, pSrcBox);
}

} // namespace odx::dri::d3d11::xe::XeHpg
