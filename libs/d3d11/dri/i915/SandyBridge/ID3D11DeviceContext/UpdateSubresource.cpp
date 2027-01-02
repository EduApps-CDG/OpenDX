// OpenDX DRI stub generator SHA-256: 205dbdf9e5f2524d7e34b849b9bdb558e4cd88e0b7634d670aac603709742b4f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::UpdateSubresource and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::UpdateSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, const D3D11_BOX * pDstBox, const void * pSrcData, unsigned int SrcRowPitch, unsigned int SrcDepthPitch) { //@stub
    std::fputs("Method ID3D11DeviceContext::UpdateSubresource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
