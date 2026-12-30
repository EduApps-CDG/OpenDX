// OpenDX DRI stub generator SHA-256: 4e21d27d20a2d204af55f70dc00fba8afc6d0b58f2eb6a1d7ef48a033ed539cf
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12DescriptorHeap::GetGPUDescriptorHandleForHeapStart. */
D3D12_GPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(::ID3D12DescriptorHeap& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12DescriptorHeap_GetGPUDescriptorHandleForHeapStart(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
