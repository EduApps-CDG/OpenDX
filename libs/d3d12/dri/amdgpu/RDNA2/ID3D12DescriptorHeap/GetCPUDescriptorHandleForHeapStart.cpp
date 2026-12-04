// OpenDX DRI stub generator SHA-256: e39f3968c52b75692a51370da5394ea4d382c0dadecea13539b05a74aefdb06f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12DescriptorHeap::GetCPUDescriptorHandleForHeapStart. */
D3D12_CPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetCPUDescriptorHandleForHeapStart(::ID3D12DescriptorHeap& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12DescriptorHeap_GetCPUDescriptorHandleForHeapStart(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
