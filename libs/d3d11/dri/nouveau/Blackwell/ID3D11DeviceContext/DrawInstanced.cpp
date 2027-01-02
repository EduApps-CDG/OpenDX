// OpenDX DRI stub generator SHA-256: e80f75579cca817c4e461ebd4565f549ccc70080f05fe3dc0b5da0f06a64fcb3
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::DrawInstanced to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawInstanced(::ID3D11DeviceContext& receiver, unsigned int VertexCountPerInstance, unsigned int InstanceCount, unsigned int StartVertexLocation, unsigned int StartInstanceLocation) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::DrawInstanced(receiver, VertexCountPerInstance, InstanceCount, StartVertexLocation, StartInstanceLocation);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
