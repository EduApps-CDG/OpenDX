// OpenDX DRI stub generator SHA-256: 8e6c555a6266cdd63c45c148e6a0b172876d3c36d26e7a0631fe7405039576ad
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::CopySubresourceRegion to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CopySubresourceRegion(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, unsigned int DstX, unsigned int DstY, unsigned int DstZ, ID3D11Resource * pSrcResource, unsigned int SrcSubresource, const D3D11_BOX * pSrcBox) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::CopySubresourceRegion(receiver, pDstResource, DstSubresource, DstX, DstY, DstZ, pSrcResource, SrcSubresource, pSrcBox);
}

} // namespace odx::dri::d3d11::i915::CannonLake
