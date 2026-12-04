// OpenDX DRI stub generator SHA-256: c9de284787dd78b9b117bae5a180533ce9f4659888c85e14c26b3c76b5133e5a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12CommandQueue::ExecuteCommandLists. */
void ID3D12CommandQueueStub::ExecuteCommandLists(::ID3D12CommandQueue& receiver, unsigned int stubArg0, ID3D12CommandList *const * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandQueue_ExecuteCommandLists(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Gen12
