// OpenDX DRI stub generator SHA-256: 152a6c2ce4c4d90cd2950e160f475d7c55de5735c2ff656db27740fda09c37f7
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12DescriptorHeap::GetCPUDescriptorHandleForHeapStart to the previous GPU generation. */
D3D12_CPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetCPUDescriptorHandleForHeapStart(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12DescriptorHeapStub::GetCPUDescriptorHandleForHeapStart(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpg
