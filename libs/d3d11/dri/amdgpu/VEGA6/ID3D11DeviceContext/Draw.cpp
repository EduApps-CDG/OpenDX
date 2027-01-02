// OpenDX DRI stub generator SHA-256: 0fe272f4d0ea30d429dc86dba47397af2765ec08512ad6a58bcf7bb637918c57
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::Draw. */
void WINAPI ID3D11DeviceContextStub::Draw(::ID3D11DeviceContext& receiver, unsigned int VertexCount, unsigned int StartVertexLocation) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_Draw(receiver, VertexCount, StartVertexLocation);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
