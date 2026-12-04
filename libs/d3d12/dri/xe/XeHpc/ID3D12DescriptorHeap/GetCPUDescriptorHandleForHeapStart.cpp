// OpenDX DRI stub generator SHA-256: c3a7fcf8f3df587a8d444c4e6774685e9c99f7a58c287f482f666d747034d839
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12DescriptorHeap::GetCPUDescriptorHandleForHeapStart to the previous GPU generation. */
D3D12_CPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetCPUDescriptorHandleForHeapStart(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12DescriptorHeapStub::GetCPUDescriptorHandleForHeapStart(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpc
