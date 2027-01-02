// OpenDX DRI stub generator SHA-256: 37cd64faf1b8ce13006ccd334917920273cf48f83017c9d3e4492e47a83da8b8
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::CopyResource and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CopyResource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, ID3D11Resource * pSrcResource) { //@stub
    std::fputs("Method ID3D11DeviceContext::CopyResource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
