// OpenDX DRI stub generator SHA-256: cf6b037bc86a88609f623e85264c62071a26dd0d3f98e63b9070441b8f32a4b9
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::DrawIndexed and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DrawIndexed(::ID3D11DeviceContext& receiver, unsigned int IndexCount, unsigned int StartIndexLocation, INT BaseVertexLocation) { //@stub
    std::fputs("Method ID3D11DeviceContext::DrawIndexed not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
