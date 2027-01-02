// OpenDX DRI stub generator SHA-256: adb6712be57c054c69a3623e5b14ccaf287c4a19e73a3c23b6d964c1f30ff9d1
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::UpdateSubresource and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::UpdateSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, const D3D11_BOX * pDstBox, const void * pSrcData, unsigned int SrcRowPitch, unsigned int SrcDepthPitch) { //@stub
    std::fputs("Method ID3D11DeviceContext::UpdateSubresource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
