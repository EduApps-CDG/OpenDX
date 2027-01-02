// OpenDX DRI stub generator SHA-256: 5060711d6599d6f0efdc0058e1448e47d8ae0abcb7a6da15e1968d6b4525658e
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::Draw to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Draw(::ID3D11DeviceContext& receiver, unsigned int VertexCount, unsigned int StartVertexLocation) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::Draw(receiver, VertexCount, StartVertexLocation);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
