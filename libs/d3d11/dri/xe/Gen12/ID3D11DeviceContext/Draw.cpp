// OpenDX DRI stub generator SHA-256: 0d8af1711926aeb69381c0eac4549a6666f4b95c91145a57402cbec70c6b7c46
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::Draw and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::Draw(::ID3D11DeviceContext& receiver, unsigned int VertexCount, unsigned int StartVertexLocation) { //@stub
    std::fputs("Method ID3D11DeviceContext::Draw not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
