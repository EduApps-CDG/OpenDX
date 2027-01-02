// OpenDX DRI stub generator SHA-256: 507c4f83fb05f1273fa41dfec8957e4e74f36d782e0e4fbc59bc495e18884d43
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::Draw to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Draw(::ID3D11DeviceContext& receiver, unsigned int VertexCount, unsigned int StartVertexLocation) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::Draw(receiver, VertexCount, StartVertexLocation);
}

} // namespace odx::dri::d3d11::xe::Xe3p
