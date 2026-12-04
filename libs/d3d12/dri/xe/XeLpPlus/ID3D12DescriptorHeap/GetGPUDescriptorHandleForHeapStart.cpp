// OpenDX DRI stub generator SHA-256: 733eb671032495deb73c742fceb8996861f778c7319d42af107ca7d48ee3d63c
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12DescriptorHeap::GetGPUDescriptorHandleForHeapStart to the previous GPU generation. */
D3D12_GPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
