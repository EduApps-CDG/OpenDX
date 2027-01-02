// OpenDX DRI stub generator SHA-256: 7fff3b46e69426012c68430b6e6e028413d9cb42b32ac768f91beaf48883ee7e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::DrawIndexedInstanced to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawIndexedInstanced(::ID3D11DeviceContext& receiver, unsigned int IndexCountPerInstance, unsigned int InstanceCount, unsigned int StartIndexLocation, INT BaseVertexLocation, unsigned int StartInstanceLocation) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::DrawIndexedInstanced(receiver, IndexCountPerInstance, InstanceCount, StartIndexLocation, BaseVertexLocation, StartInstanceLocation);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
