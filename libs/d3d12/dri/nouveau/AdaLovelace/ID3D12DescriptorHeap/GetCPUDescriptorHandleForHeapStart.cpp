// OpenDX DRI stub generator SHA-256: dcbdfe79bc1471eeef9c47120cb26e8d920258fba62ff4caceb19515ed90bd53
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12DescriptorHeap::GetCPUDescriptorHandleForHeapStart to the previous GPU generation. */
D3D12_CPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetCPUDescriptorHandleForHeapStart(::odx::dri::NativeCall<D3D12_CPU_DESCRIPTOR_HANDLE> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12DescriptorHeapStub::GetCPUDescriptorHandleForHeapStart(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
