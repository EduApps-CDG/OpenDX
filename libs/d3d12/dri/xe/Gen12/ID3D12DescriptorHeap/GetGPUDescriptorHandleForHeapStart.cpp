// OpenDX DRI stub generator SHA-256: 3f7430f9c90a2df3bd4c38820e87b5b8ff5f51371a2a9a8b33dc2be69aae4008
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12DescriptorHeap::GetGPUDescriptorHandleForHeapStart. */
D3D12_GPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(::ID3D12DescriptorHeap& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12DescriptorHeap_GetGPUDescriptorHandleForHeapStart(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
