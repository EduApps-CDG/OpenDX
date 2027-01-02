// OpenDX DRI stub generator SHA-256: 9b4467544089d4a823d32e95d6de3ba00d6424f7a476a6885fc7ea601eca1c05
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::DrawInstanced to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawInstanced(::ID3D11DeviceContext& receiver, unsigned int VertexCountPerInstance, unsigned int InstanceCount, unsigned int StartVertexLocation, unsigned int StartInstanceLocation) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::DrawInstanced(receiver, VertexCountPerInstance, InstanceCount, StartVertexLocation, StartInstanceLocation);
}

} // namespace odx::dri::d3d11::xe::Xe3p
