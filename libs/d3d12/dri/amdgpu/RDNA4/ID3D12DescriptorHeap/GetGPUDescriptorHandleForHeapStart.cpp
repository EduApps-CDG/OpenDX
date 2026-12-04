// OpenDX DRI stub generator SHA-256: 2238fd999360df660057a7e9ecfd6c543c42855f1ad489481247ea7fab17eff0
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12DescriptorHeap::GetGPUDescriptorHandleForHeapStart to the previous GPU generation. */
D3D12_GPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(::odx::dri::NativeCall<D3D12_GPU_DESCRIPTOR_HANDLE> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
