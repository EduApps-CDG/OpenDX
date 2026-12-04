// OpenDX DRI stub generator SHA-256: ce6e5e68b4054114d81fcb19a1e6f80833dd798e4691246389b4256cd27c895a
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12DescriptorHeap::GetCPUDescriptorHandleForHeapStart to the previous GPU generation. */
D3D12_CPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetCPUDescriptorHandleForHeapStart(::odx::dri::NativeCall<D3D12_CPU_DESCRIPTOR_HANDLE> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12DescriptorHeapStub::GetCPUDescriptorHandleForHeapStart(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake
