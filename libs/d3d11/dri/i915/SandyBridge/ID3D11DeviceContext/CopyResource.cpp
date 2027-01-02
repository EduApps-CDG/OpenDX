// OpenDX DRI stub generator SHA-256: b0bf024afea9c17b8794bda7057e24f50d41e4b60205d6a5df45c150ce7e96b3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::CopyResource and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CopyResource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, ID3D11Resource * pSrcResource) { //@stub
    std::fputs("Method ID3D11DeviceContext::CopyResource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
