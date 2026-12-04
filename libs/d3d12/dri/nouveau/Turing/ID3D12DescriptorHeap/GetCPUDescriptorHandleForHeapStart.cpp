// OpenDX DRI stub generator SHA-256: f6bdfbff53cb20de3caddbdd937f95b92d089138e194b483cc16ae35bc7b5cc1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12DescriptorHeap::GetCPUDescriptorHandleForHeapStart. */
D3D12_CPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetCPUDescriptorHandleForHeapStart(::ID3D12DescriptorHeap& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12DescriptorHeap_GetCPUDescriptorHandleForHeapStart(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
