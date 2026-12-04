// OpenDX DRI stub generator SHA-256: c250b1860713797996be42761c4e8b6a5293af1c1f7159c31c681a068e68883a
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12DescriptorHeap::GetGPUDescriptorHandleForHeapStart to the previous GPU generation. */
D3D12_GPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(::odx::dri::NativeCall<D3D12_GPU_DESCRIPTOR_HANDLE> native) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(native);
}

} // namespace odx::dri::d3d12::i915::Gen12
