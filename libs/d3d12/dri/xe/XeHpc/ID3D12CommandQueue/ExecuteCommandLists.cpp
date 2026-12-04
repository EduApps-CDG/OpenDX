// OpenDX DRI stub generator SHA-256: 79164a5924297aeb82e292cc6a31f86e214c349f225351d770c1941d3cd06328
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12CommandQueue::ExecuteCommandLists to the previous GPU generation. */
void ID3D12CommandQueueStub::ExecuteCommandLists(::ID3D12CommandQueue& receiver, unsigned int stubArg0, ID3D12CommandList *const * stubArg1) { //@stub
    ::odx::dri::d3d12::xe::XeHpg::ID3D12CommandQueueStub::ExecuteCommandLists(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeHpc
