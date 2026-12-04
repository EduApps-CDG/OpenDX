// OpenDX DRI stub generator SHA-256: f62695bbd69d667f377c35383fc6ab93c1d1b6b6b72823e55b2349a679a21b65
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12DescriptorHeap::GetGPUDescriptorHandleForHeapStart to the previous GPU generation. */
D3D12_GPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
