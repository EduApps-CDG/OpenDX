// OpenDX DRI stub generator SHA-256: ceea7d0364d6cde819cf4976ed5ce427b3ee2af61f91fbdafb208e8936475d70
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12DescriptorHeap::GetGPUDescriptorHandleForHeapStart to the previous GPU generation. */
D3D12_GPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(receiver);
}

} // namespace odx::dri::d3d12::i915::CannonLake
