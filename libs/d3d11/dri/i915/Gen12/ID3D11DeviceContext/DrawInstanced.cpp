// OpenDX DRI stub generator SHA-256: 0faea9fa2058015bff8b3cdb48cb7c66bc9386ac6114b232764551f3ebd6694e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceContext::DrawInstanced to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawInstanced(::ID3D11DeviceContext& receiver, unsigned int VertexCountPerInstance, unsigned int InstanceCount, unsigned int StartVertexLocation, unsigned int StartInstanceLocation) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceContextStub::DrawInstanced(receiver, VertexCountPerInstance, InstanceCount, StartVertexLocation, StartInstanceLocation);
}

} // namespace odx::dri::d3d11::i915::Gen12
