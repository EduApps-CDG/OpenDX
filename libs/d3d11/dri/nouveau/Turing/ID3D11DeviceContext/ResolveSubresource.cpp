// OpenDX DRI stub generator SHA-256: 3ec4c33ef0839ab06dc2a851175e833372c7bd79c6714f3315cd4ec99b9db040
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::ResolveSubresource and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ResolveSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, ID3D11Resource * pSrcResource, unsigned int SrcSubresource, DXGI_FORMAT Format) { //@stub
    std::fputs("Method ID3D11DeviceContext::ResolveSubresource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
