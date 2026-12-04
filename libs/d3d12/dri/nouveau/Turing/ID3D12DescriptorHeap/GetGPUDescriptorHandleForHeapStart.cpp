// OpenDX DRI stub generator SHA-256: 409967480edfa30593bfacee56335eb80f0b4412ea86f2fb24de88cf22d0bd40
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12DescriptorHeap::GetGPUDescriptorHandleForHeapStart. */
D3D12_GPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetGPUDescriptorHandleForHeapStart(::ID3D12DescriptorHeap& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12DescriptorHeap_GetGPUDescriptorHandleForHeapStart(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
