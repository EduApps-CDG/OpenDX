// OpenDX DRI stub generator SHA-256: 7d2207c74e6e015529da03334a44abee43b5a4fe06710cfe8de96d27da363e97
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12DescriptorHeap::GetCPUDescriptorHandleForHeapStart to the previous GPU generation. */
D3D12_CPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetCPUDescriptorHandleForHeapStart(::odx::dri::NativeCall<D3D12_CPU_DESCRIPTOR_HANDLE> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12DescriptorHeapStub::GetCPUDescriptorHandleForHeapStart(native);
}

} // namespace odx::dri::d3d12::i915::Skylake
