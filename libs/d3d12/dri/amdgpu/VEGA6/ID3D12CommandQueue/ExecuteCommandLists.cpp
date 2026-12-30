// OpenDX DRI stub generator SHA-256: ccc7e6b23c0283547b517aab24be9e838811c2ec76141173b6560418ffe2f426
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12CommandQueue::ExecuteCommandLists. */
void ID3D12CommandQueueStub::ExecuteCommandLists(::ID3D12CommandQueue& receiver, unsigned int stubArg0, ID3D12CommandList *const * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandQueue_ExecuteCommandLists(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
