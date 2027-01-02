// OpenDX DRI stub generator SHA-256: 7e2abece56f8eb00c3da62cb59065ee2da1abd0ce6497732539a93e78a93eaf2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::CopySubresourceRegion and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CopySubresourceRegion(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, unsigned int DstX, unsigned int DstY, unsigned int DstZ, ID3D11Resource * pSrcResource, unsigned int SrcSubresource, const D3D11_BOX * pSrcBox) { //@stub
    std::fputs("Method ID3D11DeviceContext::CopySubresourceRegion not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
