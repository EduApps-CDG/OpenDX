// OpenDX DRI stub generator SHA-256: 0bcabe17580f6ca49a2649a0ceb0ae8fad709190357a0fc0d993853c76d7478d
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12DescriptorHeap::GetGPUDescriptorHandleForHeapStart to the previous GPU generation. */
D3D12_GPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
