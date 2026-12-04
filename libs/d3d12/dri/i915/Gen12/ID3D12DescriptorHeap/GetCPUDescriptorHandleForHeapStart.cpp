// OpenDX DRI stub generator SHA-256: 08c50e17b41c0adf15a0d12ea36eac774286c2e7f9ce6355ad235264aebdc050
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12DescriptorHeap::GetCPUDescriptorHandleForHeapStart to the previous GPU generation. */
D3D12_CPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetCPUDescriptorHandleForHeapStart(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12DescriptorHeapStub::GetCPUDescriptorHandleForHeapStart(receiver);
}

} // namespace odx::dri::d3d12::i915::Gen12
