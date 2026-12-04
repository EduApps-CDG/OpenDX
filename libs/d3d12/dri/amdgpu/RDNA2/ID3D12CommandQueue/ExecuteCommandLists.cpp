// OpenDX DRI stub generator SHA-256: 283053a2f49d973f66f6179d95745739ee8f955d50267592bf24f9c763137bfc
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12CommandQueue::ExecuteCommandLists. */
void ID3D12CommandQueueStub::ExecuteCommandLists(::ID3D12CommandQueue& receiver, unsigned int stubArg0, ID3D12CommandList *const * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandQueue_ExecuteCommandLists(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
