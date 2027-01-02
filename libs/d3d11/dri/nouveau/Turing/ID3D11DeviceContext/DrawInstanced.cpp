// OpenDX DRI stub generator SHA-256: c67d922dfb39a047b2b17f85240e91d462d69e44efb8c73f42333d43ee97fcd0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::DrawInstanced. */
void WINAPI ID3D11DeviceContextStub::DrawInstanced(::ID3D11DeviceContext& receiver, unsigned int VertexCountPerInstance, unsigned int InstanceCount, unsigned int StartVertexLocation, unsigned int StartInstanceLocation) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_DrawInstanced(receiver, VertexCountPerInstance, InstanceCount, StartVertexLocation, StartInstanceLocation);
}

} // namespace odx::dri::d3d11::nouveau::Turing
