// OpenDX DRI stub generator SHA-256: 27fb2eee510be93130a62034e4e1579f7f6fc3ce06d1596d681ad31d63ba52ab
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::Draw and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::Draw(::ID3D11DeviceContext& receiver, unsigned int VertexCount, unsigned int StartVertexLocation) { //@stub
    std::fputs("Method ID3D11DeviceContext::Draw not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
