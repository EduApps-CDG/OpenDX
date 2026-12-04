// OpenDX DRI stub generator SHA-256: e86c43540076ef922187520f0816f57bc1285324202a40305f524fbbd25b5860
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12DescriptorHeap::GetGPUDescriptorHandleForHeapStart to the previous GPU generation. */
D3D12_GPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(::odx::dri::NativeCall<D3D12_GPU_DESCRIPTOR_HANDLE> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake
