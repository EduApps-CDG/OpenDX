// OpenDX DRI stub generator SHA-256: bb03e98fc4f5e86b07832ea11964a7e320117e28b06e483372cfd72a6c4f5bae
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12DescriptorHeap::GetCPUDescriptorHandleForHeapStart to the previous GPU generation. */
D3D12_CPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetCPUDescriptorHandleForHeapStart(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12DescriptorHeapStub::GetCPUDescriptorHandleForHeapStart(receiver);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
