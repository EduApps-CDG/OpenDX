// OpenDX DRI stub generator SHA-256: 90cd8cc77645a52d2beb8562a43e13bc9b5fd25414aaa6f40f87e39a09b61067
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::CopySubresourceRegion and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CopySubresourceRegion(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, unsigned int DstX, unsigned int DstY, unsigned int DstZ, ID3D11Resource * pSrcResource, unsigned int SrcSubresource, const D3D11_BOX * pSrcBox) { //@stub
    std::fputs("Method ID3D11DeviceContext::CopySubresourceRegion not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
