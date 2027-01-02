// OpenDX DRI stub generator SHA-256: 06df1035daa7069f55ffc31beebc0e30d2080ce37b3afbb28ba59998704c6f89
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::DrawIndexed and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DrawIndexed(::ID3D11DeviceContext& receiver, unsigned int IndexCount, unsigned int StartIndexLocation, INT BaseVertexLocation) { //@stub
    std::fputs("Method ID3D11DeviceContext::DrawIndexed not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
