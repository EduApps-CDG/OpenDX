// OpenDX DRI stub generator SHA-256: 376b7cbd1198bd402324bc581c1a8cd4337e4fb39452f52c9a3bc8b25f286113
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::CopySubresourceRegion and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CopySubresourceRegion(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, unsigned int DstX, unsigned int DstY, unsigned int DstZ, ID3D11Resource * pSrcResource, unsigned int SrcSubresource, const D3D11_BOX * pSrcBox) { //@stub
    std::fputs("Method ID3D11DeviceContext::CopySubresourceRegion not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
