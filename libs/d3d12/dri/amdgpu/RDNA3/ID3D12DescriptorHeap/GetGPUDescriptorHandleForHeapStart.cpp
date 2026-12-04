// OpenDX DRI stub generator SHA-256: ed8174f0b11fcc59f1a83ccea239a4a9ce3d7ef42d515cdfa35ebdad1357bc18
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12DescriptorHeap::GetGPUDescriptorHandleForHeapStart to the previous GPU generation. */
D3D12_GPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(::odx::dri::NativeCall<D3D12_GPU_DESCRIPTOR_HANDLE> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
