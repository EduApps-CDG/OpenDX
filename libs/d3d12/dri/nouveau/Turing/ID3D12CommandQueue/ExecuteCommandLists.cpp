// OpenDX DRI stub generator SHA-256: 14ea6f2be9424d6bcaed385899dcc54694240338ffda1e45f6fab6ce88992e13
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12CommandQueue::ExecuteCommandLists. */
void ID3D12CommandQueueStub::ExecuteCommandLists(::ID3D12CommandQueue& receiver, unsigned int stubArg0, ID3D12CommandList *const * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandQueue_ExecuteCommandLists(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Turing
