// OpenDX DRI stub generator SHA-256: 7d666a4c889fa88868a9acbc7f58d3ffc599d7e8dcee0bc84c3f43af8db77616
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::CopySubresourceRegion and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CopySubresourceRegion(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, unsigned int DstX, unsigned int DstY, unsigned int DstZ, ID3D11Resource * pSrcResource, unsigned int SrcSubresource, const D3D11_BOX * pSrcBox) { //@stub
    std::fputs("Method ID3D11DeviceContext::CopySubresourceRegion not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
