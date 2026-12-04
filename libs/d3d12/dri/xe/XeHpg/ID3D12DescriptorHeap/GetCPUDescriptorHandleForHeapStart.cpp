// OpenDX DRI stub generator SHA-256: 18cba43ed94918395cfc927d5e746f6d2fb8a8f871060552557f7029d4793a96
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12DescriptorHeap::GetCPUDescriptorHandleForHeapStart to the previous GPU generation. */
D3D12_CPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetCPUDescriptorHandleForHeapStart(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12DescriptorHeapStub::GetCPUDescriptorHandleForHeapStart(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpg
