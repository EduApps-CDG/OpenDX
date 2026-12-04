// OpenDX DRI stub generator SHA-256: f84ef48e0617f78067d7ee2a199abde6ad40d0f0d9757b4761e980cd061fc568
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12CommandQueue::ExecuteCommandLists to the previous GPU generation. */
void ID3D12CommandQueueStub::ExecuteCommandLists(::ID3D12CommandQueue& receiver, unsigned int stubArg0, ID3D12CommandList *const * stubArg1) { //@stub
    ::odx::dri::d3d12::xe::Xe3::ID3D12CommandQueueStub::ExecuteCommandLists(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Xe3p
