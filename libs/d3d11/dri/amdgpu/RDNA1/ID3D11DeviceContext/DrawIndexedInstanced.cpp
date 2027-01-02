// OpenDX DRI stub generator SHA-256: c5c17684cf483522392dff62e800b9bd9aa9e52830eb56e0a62b6a3585dea252
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::DrawIndexedInstanced to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawIndexedInstanced(::ID3D11DeviceContext& receiver, unsigned int IndexCountPerInstance, unsigned int InstanceCount, unsigned int StartIndexLocation, INT BaseVertexLocation, unsigned int StartInstanceLocation) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::DrawIndexedInstanced(receiver, IndexCountPerInstance, InstanceCount, StartIndexLocation, BaseVertexLocation, StartInstanceLocation);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
