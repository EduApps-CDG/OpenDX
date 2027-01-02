// OpenDX DRI stub generator SHA-256: 3b951d4d4b7a1d19b35e72e24ffadbef1637195c61fc18dbf35ba860b33863a2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::ResolveSubresource and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ResolveSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, ID3D11Resource * pSrcResource, unsigned int SrcSubresource, DXGI_FORMAT Format) { //@stub
    std::fputs("Method ID3D11DeviceContext::ResolveSubresource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
