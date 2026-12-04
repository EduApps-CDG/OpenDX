// OpenDX DRI stub generator SHA-256: 2e5fb4b039eb4816865f0a120d8a27dc05dc25d9f38621b8d14fdfcaa9fd747e
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12DescriptorHeap::GetGPUDescriptorHandleForHeapStart to the previous GPU generation. */
D3D12_GPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
