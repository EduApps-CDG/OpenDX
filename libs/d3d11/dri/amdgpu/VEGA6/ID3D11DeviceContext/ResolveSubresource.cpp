// OpenDX DRI stub generator SHA-256: 185f8433e8f1570c10f61e6d35d3fa9137a35179ec7637ec84542956c0cc9ddb
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::ResolveSubresource and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ResolveSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, ID3D11Resource * pSrcResource, unsigned int SrcSubresource, DXGI_FORMAT Format) { //@stub
    std::fputs("Method ID3D11DeviceContext::ResolveSubresource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
