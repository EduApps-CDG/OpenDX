// OpenDX DRI stub generator SHA-256: 24163a4a3692b9dbb5913052631f2ebb6af4ea3e7f54c4a3af6f629acf9a4da0
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12GraphicsCommandList::ResourceBarrier to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::ResourceBarrier(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_RESOURCE_BARRIER * stubArg1) { //@stub
    ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12GraphicsCommandListStub::ResourceBarrier(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
