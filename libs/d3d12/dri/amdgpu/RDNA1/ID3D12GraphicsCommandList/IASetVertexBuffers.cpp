// OpenDX DRI stub generator SHA-256: 3670eab82473829f8de112854df83d6ac31dc5063ec65b9dcf2f285e7cdcab06
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12GraphicsCommandList::IASetVertexBuffers to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::IASetVertexBuffers(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, unsigned int stubArg1, const D3D12_VERTEX_BUFFER_VIEW * stubArg2) { //@stub
    ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12GraphicsCommandListStub::IASetVertexBuffers(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
