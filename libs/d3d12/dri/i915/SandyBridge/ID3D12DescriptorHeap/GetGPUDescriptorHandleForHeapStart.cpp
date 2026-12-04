// OpenDX DRI stub generator SHA-256: adc8bd2a6d50ab55b2273a65c218b330e8fe0a75132b1aa5ce19c002b087004f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12DescriptorHeap::GetGPUDescriptorHandleForHeapStart. */
D3D12_GPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(::ID3D12DescriptorHeap& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12DescriptorHeap_GetGPUDescriptorHandleForHeapStart(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
