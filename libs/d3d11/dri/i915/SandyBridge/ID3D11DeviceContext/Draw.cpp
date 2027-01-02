// OpenDX DRI stub generator SHA-256: c57548b31e71f697ee0de816e80d1922b18977b3a7a5e493b384e8127cba74b3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::Draw and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::Draw(::ID3D11DeviceContext& receiver, unsigned int VertexCount, unsigned int StartVertexLocation) { //@stub
    std::fputs("Method ID3D11DeviceContext::Draw not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
