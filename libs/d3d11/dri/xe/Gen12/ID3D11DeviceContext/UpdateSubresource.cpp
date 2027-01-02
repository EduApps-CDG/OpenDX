// OpenDX DRI stub generator SHA-256: 169fad50482e357c811e9d332e99672f2650648d2696e7564fc4ba7ca190ef83
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::UpdateSubresource and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::UpdateSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, const D3D11_BOX * pDstBox, const void * pSrcData, unsigned int SrcRowPitch, unsigned int SrcDepthPitch) { //@stub
    std::fputs("Method ID3D11DeviceContext::UpdateSubresource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
