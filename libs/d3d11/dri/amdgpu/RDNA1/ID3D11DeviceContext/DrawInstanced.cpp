// OpenDX DRI stub generator SHA-256: bb4c7829aede8d86d8a83a3d4cc7c234ead8285249e0e4faf5ab3ab6e9cd3048
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::DrawInstanced to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawInstanced(::ID3D11DeviceContext& receiver, unsigned int VertexCountPerInstance, unsigned int InstanceCount, unsigned int StartVertexLocation, unsigned int StartInstanceLocation) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::DrawInstanced(receiver, VertexCountPerInstance, InstanceCount, StartVertexLocation, StartInstanceLocation);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
