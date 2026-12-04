// OpenDX DRI stub generator SHA-256: 4bfffa047800f60795944b1d8e40e8495ecd9e31e46e4051967e529a8495a450
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12DescriptorHeap::GetCPUDescriptorHandleForHeapStart. */
D3D12_CPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetCPUDescriptorHandleForHeapStart(::ID3D12DescriptorHeap& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12DescriptorHeap_GetCPUDescriptorHandleForHeapStart(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
