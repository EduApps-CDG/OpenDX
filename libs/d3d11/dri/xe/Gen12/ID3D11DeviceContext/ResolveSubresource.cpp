// OpenDX DRI stub generator SHA-256: 67cbb2a8e37f5c80baf1c6067dd30987e7c7fc306b306b21741bdfc2f6c76a99
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::ResolveSubresource and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ResolveSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, ID3D11Resource * pSrcResource, unsigned int SrcSubresource, DXGI_FORMAT Format) { //@stub
    std::fputs("Method ID3D11DeviceContext::ResolveSubresource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
