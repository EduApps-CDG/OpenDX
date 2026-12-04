// OpenDX DRI stub generator SHA-256: 04e411c6d1d41292e4e31c8f85e118e1b4e88e354ffa296ecfebd1cf7f1793ef
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12DescriptorHeap::GetGPUDescriptorHandleForHeapStart to the previous GPU generation. */
D3D12_GPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(::odx::dri::NativeCall<D3D12_GPU_DESCRIPTOR_HANDLE> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg
