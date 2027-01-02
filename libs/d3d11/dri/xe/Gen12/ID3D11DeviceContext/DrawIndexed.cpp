// OpenDX DRI stub generator SHA-256: 4c486ed9804e9f28338a56fa57c6052b603de4a6a9bc38510642aae4d7065bd1
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::DrawIndexed and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DrawIndexed(::ID3D11DeviceContext& receiver, unsigned int IndexCount, unsigned int StartIndexLocation, INT BaseVertexLocation) { //@stub
    std::fputs("Method ID3D11DeviceContext::DrawIndexed not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
